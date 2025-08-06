#ifndef BUDGET_HPP
#define BUDGET_HPP

#include<iostream>
#include<unordered_map>

class Budget{

public:
        Budget(std::unordered_map<std::string, int> budgetLimits);

        Budget(std::unordered_map<std::string, int> budgetLimits,
               std::unordered_map<std::string, int> budgetSpent);

        ~Budget() = default;

private:
        std::unordered_map<std::string, int> budgetLimits_;
        std::unordered_map<std::string, int> budgetSpent_;
};


#endif // BUDGET_HPP
