def search_greater_than(self, amount: float):
    return [t for t in self.transactions if t["amount"] > amount]


def search_before(self, day: str, amount: float):
    return [t for t in self.transactions if t["day"] < day and t["amount"] > amount]


def search_by_type(self, transaction_type: str):
    return [t for t in self.transactions if t["type"] == transaction_type]