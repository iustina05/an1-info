// Observer.h
#pragma once
#include <vector>
#include <algorithm>

class Observer {
public:
    virtual ~Observer() = default;
    virtual void update() = 0;
};

class Observable {
private:
    std::vector<Observer*> observers;

public:
    virtual ~Observable() = default;

    void addObserver(Observer* obs) {
        observers.push_back(obs);
    }

    void removeObserver(Observer* obs) {
        observers.erase(std::remove(observers.begin(), observers.end(), obs), observers.end());
    }

    void notify() {
        for (auto obs : observers) {
            obs->update();
        }
    }
};
