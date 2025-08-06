#ifndef FINANCEMANAGER_HPP
#define FINANCEMANAGER_HPP

#include<iostream>
#include<vector>

#include "Account.hpp"

class FinanceManager{

public:

        FinanceManager();

        FinanceManager(std::vector<Account>);

        ~FinanceManager() = default;

private:

        std::vector<Account> Accounts_;
};


#endif // FINANCEMANAGER_HPP
