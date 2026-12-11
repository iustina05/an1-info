class FileHandler:
    """
    A class for handling file operations such as reading, writing, and appending to files.
    """

    def __init__(self, file_path):
        """
        Initializes the FileHandler with a specific file path.

        :param file_path: Path to the file to be managed
        """
        self.file_path = file_path

    def read_file(self):
        """
        Reads the contents of the file and returns it as a string.

        :return: Content of the file as a string
        """
        try:
            with open(self.file_path, 'r') as file:  # 'r' mode is for reading
                continut = file.read()  # Read the entire file
            return continut
        except FileNotFoundError:
            print(f"Error: File at '{self.file_path}' not found.")
        except Exception as e:
            print(f"An error occurred: {e}")

    def append_to_file(self, data):
        """
        Appends data to the file. If the file does not exist, it creates one.

        :param data: Data to append to the file
        """
        try:
            with open(self.file_path, 'a') as file:  # 'a' mode is for appending
                file.write(data.strip()+'\n')  # Appends the data with a newline
            print(f"Data has been appended to '{self.file_path}'.")
        except Exception as e:
            print(f"An error occurred: {e}")

    def write_to_file(self):
        """
        Writes formatted data to the file. Creates the file if it does not exist.
        Ensures the data matches the required format.
        """
        try:
            # Collect input for each required field
            cod_unic = input("Enter Cod Unic: ")
            nume = input("Enter Nume: ")
            um = input("Enter Unitate de masura: ")
            stoc = input("Enter Stoc: ")
            pret = input("Enter Pret: ")

            # Construct the required format
            data = (
                f"{cod_unic},{nume},{um},{stoc},{pret}"
            )

            # Write to the file
            with open(self.file_path, 'w') as file:
                file.write(data)

            print(f"Data has been written to '{self.file_path}'.")
        except FileNotFoundError as e:
            print(f"File not found: {e}")
        except PermissionError as e:
            print(f"Permission denied: {e}")
        except Exception as e:
            print(f"An unexpected error occurred: {e}")


    def read_file_lines(self):
        """
        Reads the file and returns its contents as a list of lines.

        :return: List of lines in the file
        """
        try:
            with open(self.file_path, 'r') as file:
                lines = file.readlines()  # Reads all lines into a list
            return lines
        except FileNotFoundError:
            print(f"Error: File at '{self.file_path}' not found.")
        except Exception as e:
            print(f"An error occurred: {e}")


# Example usage
if __name__ == "__main__":
    # Instantiate the FileHandler with the file path
    file_handler = FileHandler("example.txt")

    # Writing to a file
    file_handler.write_to_file()

    # Appending to a file
    file_handler.append_to_file(f"This is a new line to append.")

    # Reading the entire file as a string
    content = file_handler.read_file()
    if content:
        print("File content:\n", content)

    # Reading the file line by line
    lines = file_handler.read_file_lines()
    if lines:
        print("File lines:")
        for line in lines:
            print(line.strip())
