from controller.service import Service
from UI.console_ui import ConsoleUI

if __name__ == "__main__":
    service = Service()
    ui = ConsoleUI(service)
    ui.run()