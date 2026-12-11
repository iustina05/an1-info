class MaterialeManager:
    """
    A class to manage materials with stock quantities (cantitate_stoc) stored in a text file.
    """

    def __init__(self, file_path):
        """
        Initialize the MaterialeManager with the path to the text file.

        :param file_path: Path to the data file.
        """
        self.file_path = file_path

    def load_data(self):
        """
        Loads data from a text file in a comma-separated format.

        :return: A list of dictionaries representing the items.
        """
        try:
            items = []
            with open(self.file_path, 'r') as file:
                for line in file:
                    cod, name, cantitate_stoc = line.strip().split(", ")
                    items.append({
                        "cod": cod,
                        "name": name,
                        "cantitate_stoc": int(cantitate_stoc)
                    })
            return items
        except FileNotFoundError:
            print(f"File not found: '{self.file_path}'. Starting with an empty list.")
            return []  # Return empty list if the file doesn't exist
        except Exception as e:
            print(f"Error reading file: {e}")
            return []

    def save_data(self, data):
        """
        Saves data to a text file in a comma-separated format.

        :param data: The list of items to save.
        """
        try:
            with open(self.file_path, 'w') as file:
                for item in data:
                    line = f"{item['cod']}, {item['name']}, {item['cantitate_stoc']}\n"
                    file.write(line)
            print("Data has been saved successfully.")
        except Exception as e:
            print(f"Error writing to file: {e}")

    def update_stock(self, cod, quantity_sold):
        """
        Updates the stock quantity for a specific item after a sale.

        :param cod: The cod of the item to update.
        :param quantity_sold: The quantity that has been sold.
        """
        # Load the current data
        items = self.load_data()

        # Find the item to update
        for item in items:
            if item["cod"] == cod:
                if item["cantitate_stoc"] >= quantity_sold:  # Ensure there's enough stock
                    item["cantitate_stoc"] -= quantity_sold
                    print(f"Stock updated: Cod '{cod}', Sold: {quantity_sold}, Remaining: {item['cantitate_stoc']}")
                else:
                    print(
                        f"Insufficient stock for cod '{cod}'. Available: {item['cantitate_stoc']}, Attempted to sell: {quantity_sold}")
                break
        else:
            print(f"No item found with cod '{cod}'.")

        # Save the updated data
        self.save_data(items)

    def display_items(self):
        """
        Display the current items in stock.
        """
        items = self.load_data()
        if items:
            print("Current items in stock:")
            for item in items:
                print(f"Cod: {item['cod']}, Name: {item['name']}, Stock: {item['cantitate_stoc']}")
        else:
            print("No items available in stock.")


# Example usage
if __name__ == "__main__":
    # Initialize MaterialeManager with the path to the file
    manager = MaterialeManager("materiale.txt")

    # Example: Save initial data to test the functionality
    test_data = [
        {"cod": "1H", "name": "Material 1", "cantitate_stoc": 100},
        {"cod": "B2", "name": "Material 2", "cantitate_stoc": 50},
        {"cod": "C3", "name": "Material 3", "cantitate_stoc": 20}
    ]
    manager.save_data(test_data)

    # Display data before the update
    print("\nBefore selling items:")
    manager.display_items()

    # Sell some items (update stock quantity)
    print("\nSelling 34 items with cod '1H':")
    manager.update_stock("1H", 34)

    # Display data after selling
    print("\nAfter selling items:")
    manager.display_items()