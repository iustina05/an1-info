class FileHandler:
    """
    A class to handle file operations such as appending user input to a text file.
    """

    def __init__(self, file_path):
        """
        Initializes the FileHandler with a specific file path.

        :param file_path: Path to the file to be managed
        """
        self.file_path = file_path

    def append_comma_separated(self, data):
        """
        Appends comma-separated data to the file.

        :param data: Data to append, already in comma-separated format
        """
        try:
            with open(self.file_path, 'a') as file:
                file.write(f"{data}\n")  # Append the data with a newline
            print(f"Data has been successfully appended to '{self.file_path}'.")
        except Exception as e:
            print(f"An error occurred while appending to the file: {e}")


def user_input_loop(file_handler):
    """
    Handles a loop where the user provides input to be appended to the file.

    :param file_handler: An instance of FileHandler to manage the file
    """
    print("Enter your details (to stop, type 'quit').")

    while True:
        # Take inputs for a record
        name = input("Enter your name: ")
        if name.lower() == "quit":
            print("Exiting the program.")
            break
        age = int(input("Enter your age: "))
        if age < 0:
            print("Age cannot be negative.")
            break

        city = input("Enter your city: ")
        if city.lower() == "quit":
            print("Exiting the program.")
            break

        # Combine input into a single comma-separated string
        formatted_data = f"{name}, {age}, {city}"

        # Append to the file
        file_handler.append_comma_separated(formatted_data)


# Example usage
if __name__ == "__main__":
    # Initialize FileHandler with the desired file path
    file_name = "user_data.txt"
    file_handler_instance = FileHandler(file_name)

    # Start the input loop to collect and append user data
    user_input_loop(file_handler_instance)