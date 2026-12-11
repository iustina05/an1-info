#pragma once
#include <string>
#include <vector>
#include <stdexcept>
#include <sstream>

class ValidateException : public std::exception {
private:
    std::vector<std::string> msgs;
public:
    explicit ValidateException(std::vector<std::string> errors) : msgs{ std::move(errors) } {}

    std::string getMessage() const {
        std::ostringstream out;
        for (const auto& msg : msgs) {
            out << msg << "\n";
        }
        return out.str();
    }

    const char* what() const noexcept override {
        return getMessage().c_str();
    }
};


class RepoException : public std::runtime_error {
public:
    explicit RepoException(const std::string& message)
        : std::runtime_error(message) {}
};

class ContractException : public std::exception {
private:
    std::string msg;
public:
    explicit ContractException(std::string m) : msg{ std::move(m) } {}

    const char* what() const noexcept override {
        return msg.c_str();
    }
};
