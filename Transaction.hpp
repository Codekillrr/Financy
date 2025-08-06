#ifndef TRANSACTION_HPP
#define TRANSACTION_HPP

#include <iostream>
#include <chrono>
#include <ctime>

class Transaction {
public:
        Transaction(int transactionAmount, 
                    std::string transactionParty,
                    std::string transactionDiscribtion);
        
        Transaction(int transactionAmount, 
                    std::string transactionParty,
                    std::string transactionDiscribtion,
                    std::tm transactionTime);
        
        ~Transaction();

        void printTransaction();

private:
        int transactionID_;
        int transactionAmount_;
        std::chrono::time_point
        <std::chrono::system_clock> transactionTime_;
        std::string transactionParty_;
        std::string transactionDiscribtion_;

};

#endif // TRANSACTION_HPP
