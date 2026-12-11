class RepositoryException(Exception):
    """
    Generic exception for repository-related errors.
    """

    def __init__(self, message):
        super().__init__("[Repository Error] " + message)


class EntityAlreadyExistsException(RepositoryException):
    """
    Exception raised when an entity already exists in the repository.
    """

    def __init__(self):
        super().__init__("Entity already exists.")


class EntityDoesNotExistException(RepositoryException):
    """
    Exception raised when an entity does not exist in the repository.
    """

    def __init__(self):
        super().__init__("Entity does not exist.")


class BaseRepositoryMemory:
    """
    Base class for an in-memory repository.
    Manages a collection of entities stored in memory.
    """

    def __init__(self):
        self._entities = []

    def find(self, search_criteria):
        """
        Searches for an entity using the provided search criteria.

        :param search_criteria: A function to filter the entities
        :return: The entity that matches the criteria
        :raises: EntityDoesNotExistException if no entity is found
        """
        for entity in self._entities:
            if search_criteria(entity):
                return entity
        raise EntityDoesNotExistException()

    def store(self, entity):
        """
        Adds a new entity to the repository.

        :param entity: The entity to add
        :raises: EntityAlreadyExistsException if the entity already exists
        """
        try:
            search_criteria = lambda e: e == entity  # Customize this equality logic
            self.find(search_criteria)
            raise EntityAlreadyExistsException()
        except EntityDoesNotExistException:
            self._entities.append(entity)

    def get_all(self):
        """
        Retrieves all entities in the repository.

        :return: A list of all entities
        """
        return list(self._entities)  # Return a copy to preserve encapsulation


class BaseRepositoryFile(BaseRepositoryMemory):
    """
    Base class for a file-based repository.
    Extends BaseRepositoryMemory and adds file-based persistence.
    """

    def __init__(self, filename):
        super().__init__()
        self._filename = filename
        self._read_from_file()

    def _read_from_file(self):
        """
        Reads data from the file and populates the in-memory repository.
        This method should be overridden in subclasses to handle specific entity structures.
        """
        try:
            with open(self._filename, mode="r", encoding="utf-8") as file:
                for line in file:
                    line = line.strip()
                    if line:  # Process non-empty lines
                        entity = self._parse_entity_from_line(line)
                        super().store(entity)
        except FileNotFoundError:
            # If the file doesn't exist, we assume it's empty
            pass

    def _save_to_file(self):
        """
        Saves the current in-memory repository data to the file.
        """
        with open(self._filename, mode="w", encoding="utf-8") as file:
            for entity in self.get_all():
                line = self._convert_entity_to_line(entity)
                file.write(line + "\n")

    def store(self, entity):
        """
        Adds an entity to the collection and updates the file.
        """
        super().store(entity)
        self._save_to_file()

    def _parse_entity_from_line(self, line: str):
        """
        Parses an entity from a line in the file. Override this in subclasses.

        :param line: A string representation of
        :return: The entity object
        """
        raise NotImplementedError("Subclasses must implement _parse_entity_from_line!")

    def _convert_entity_to_line(self, entity) -> str:
        """
        Converts an entity to a line representation. Override this in subclasses.

        :param entity: The entity object
        :return: A string representation of the entity
        """
        raise NotImplementedError("Subclasses must implement _convert_entity_to_line!")


# Example: Repository for Tennis Players
from domain.player import TennisPlayer


class TennisPlayerRepositoryMemory(BaseRepositoryMemory):
    """
    Manages TennisPlayer entities in memory.
    """

    def find_by_name_and_country(self, name, country):
        """
        Finds a TennisPlayer by name and country.

        :param name: Name of the player
        :param country: Country of the player
        :return: The matching TennisPlayer
        :raises: EntityDoesNotExistException if not found
        """
        return self.find(lambda player: player.name == name and player.country == country)


class TennisPlayerRepositoryFile(BaseRepositoryFile):
    """
    Manages TennisPlayer entities with file-based persistence.
    """

    def _parse_entity_from_line(self, line: str):
        """
        Parses a TennisPlayer entity from a line in the file.

        :param line: A string representation of a TennisPlayer
        :return:  object
        """
        name, country, matches_played, matches_won, points = line.split(",")
        return TennisPlayer(
            name.strip(),
            country.strip(),
            int(matches_played),
            int(matches_won),
            int(points)
        )

    def _convert_entity_to_line(self, player: TennisPlayer) -> str:
        """
        Converts a TennisPlayer entity to a string line.

        :param player: A TennisPlayer object
        :return: A string representation of the player
        """
        return f"{player.name},{player.country},{player.matches_played},{player.matches_won},{player.points}"


# Example Usage
if __name__ == "__main__":
    # Example: Using the file-based repository
    repo = TennisPlayerRepositoryFile("players.txt")

    # Adding a player
    player = TennisPlayer("Roger Federer", "Switzerland", 1500, 1250, 20000)
    try:
        repo.store(player)
        print("Player added successfully.")
    except EntityAlreadyExistsException:
        print("Player already exists!")

    # Retrieving all players
    players = repo.get_all()
    for p in players:
        print(p)
