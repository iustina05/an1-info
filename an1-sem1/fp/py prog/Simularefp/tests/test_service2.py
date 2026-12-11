import unittest
from service.service import Service
class TestService(unittest.TestCase):
    def __init__(self, methodName: str = "runTest"):
        super().__init__(methodName)
        self.repository = None

    def setUp(self):
        self.service = Service(self.repository)

    def test_cauta_carti_autor_no_books(self):

        self.repository.find_carti = lambda autor: []

        with self.assertLogs() as cm:
            self.service.cauta_carti_autor("SomeAuthor")
        self.assertEqual(cm.output, [f"WARNING:root:Nu s-au gasit carti scrise de autorul 'SomeAuthor'"])

    def test_cauta_carti_autor_with_books(self):

        self.repository.find_carti = lambda autor: ['Book1', 'Book2']

        with self.assertLogs() as cm:
            self.service.cauta_carti_autor("SomeAuthor")
        self.assertEqual(cm.output, [f"INFO:root:Carti scrise de autorul 'SomeAuthor':",
                                     'INFO:root:Book1',
                                     'INFO:root:Book2'])

    def test_inchiriere_carti_unavailable_book(self):

        self.repository.find_carte_by_name = lambda nume_carte: None

        with self.assertLogs() as cm:
            self.service.inchiriere_carti("SomeBook")
        self.assertEqual(cm.output, [f"WARNING:root:Cartea 'SomeBook' nu este disponibila."])

    # insert more tests here...


if __name__ == "__main__":
    unittest.main()
