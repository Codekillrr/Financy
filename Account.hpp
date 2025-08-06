#ifndef ACCOUNT_HPP
#define ACCOUNT_HPP

#include<iostream>
#include <vector>

#include "transaction.hpp"

class Account{
public:

        Account(std::string owners[],
                int balance);

        Account(std::string owners[],
                int balance,
                std::vector<Transaction> transactions);

        ~Account() = default;

private:

        std::string owners[2];
        int balance_;
        std::vector<Transaction> transactions_;

};

#endif // ACCOUNT_HPP
