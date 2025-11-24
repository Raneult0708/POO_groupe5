#ifndef DATABASE_H
#define DATABASE_H

#include <sqlite3.h>
#include "user.h"
#include <string>
#include <vector>

class Database
{
    public:
        ~Database();

        //getters and setters
        sqlite3* Getdb() { return db; }
        void Setdb(sqlite3* val) { db = val; }

        // Database methods
        //empêche d'avoir plusieurs instances de la base de données
        static Database& getInstance();
        void saveUser(const user& u);
        void deleteUser(const user& u);
        user getUserByUsername(const std::string& username);
        user getUserById(const std::string& username);
        user modifierUserrole(const user& u);
        std::vector<user> getAllUsers();

        Database(const Database&) = delete;
        void operator=(const Database&) = delete;

    private:
        sqlite3* db;
        void createTable();
        Database(const std::string& dbFile);

    protected:
};


#endif // DATABASE_H
