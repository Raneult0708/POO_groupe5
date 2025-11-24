#include "Database.h"
#include "user.h"
#include <iostream>

Database::Database(const std::string& dbFile) {
    if (sqlite3_open(dbFile.c_str(), &db)) {
        std::cerr << "Erreur ouverture DB" << std::endl;
    } else {
        createTable();
    }
}


Database::~Database() {
    sqlite3_close(db);
}

Database& Database::getInstance() {
    static Database instance("system.db");
    return instance;
}

void Database::createTable() {
    const char* sql =
    "CREATE TABLE IF NOT EXISTS users ("
    " id TEXT PRIMARY KEY,"
    " username TEXT UNIQUE,"
    " passwordhash TEXT,"
    " password TEXT,"
    " nom TEXT,"
    " prenom TEXT,"
    " role TEXT,"
    " email TEXT,"
    " telephone TEXT,"
    " date_creation_compte TEXT,"
    " dernier_login TEXT"
    ");";
    char* errMsg = nullptr;
    sqlite3_exec(db, sql, nullptr, nullptr, &errMsg);
    if(errMsg) { std::cerr << errMsg << std::endl; sqlite3_free(errMsg); }
}

void Database::saveUser(const user& u) {
    sqlite3_stmt* stmt;
    const char* sql =
    "INSERT INTO users "
    "(id, username, passwordhash, password, nom, prenom, role, email, telephone, date_creation_compte, dernier_login) "
    "VALUES (?, ?, ?, ?, ?, ?, ?, ?, ?, ?, ?);";

    sqlite3_prepare_v2(db, sql, -1, &stmt, nullptr);
    sqlite3_bind_text(stmt, 1, u.Getid().c_str(), -1, SQLITE_TRANSIENT);
    sqlite3_bind_text(stmt, 2, u.Getusername().c_str(), -1, SQLITE_TRANSIENT);
    sqlite3_bind_text(stmt, 3, u.Getpasswordhash().c_str(), -1, SQLITE_TRANSIENT);
    sqlite3_bind_text(stmt, 4, u.Getpassword().c_str(), -1, SQLITE_TRANSIENT);
    sqlite3_bind_text(stmt, 5, u.Getnom().c_str(), -1, SQLITE_TRANSIENT);
    sqlite3_bind_text(stmt, 6, u.Getprenom().c_str(), -1, SQLITE_TRANSIENT);
    sqlite3_bind_text(stmt, 7, u.Getrole().c_str(), -1, SQLITE_TRANSIENT);
    sqlite3_bind_text(stmt, 8, u.Getemail().c_str(), -1, SQLITE_TRANSIENT);
    sqlite3_bind_text(stmt, 9, u.Gettelephone().c_str(), -1, SQLITE_TRANSIENT);
    sqlite3_bind_text(stmt, 10, u.Getdate_creation_compte().c_str(), -1, SQLITE_TRANSIENT);
    sqlite3_bind_text(stmt, 11, u.Getdernier_login().c_str(), -1, SQLITE_TRANSIENT);

    sqlite3_step(stmt);
    sqlite3_finalize(stmt);
}

void Database::deleteUser(const user& u) {
    sqlite3_stmt* stmt;
    const char* sql =
    "DELETE FROM users WHERE id = ?;";

    sqlite3_prepare_v2(db, sql, -1, &stmt, nullptr);
    sqlite3_bind_text(stmt, 1, u.Getid().c_str(), -1, SQLITE_TRANSIENT);
    sqlite3_step(stmt);
    sqlite3_finalize(stmt);
}
user Database::getUserByUsername(const std::string& username) {
    sqlite3_stmt* stmt;
    const char* sql =
    "SELECT id, username, passwordhash, password, nom, prenom, role, email, telephone, date_creation_compte, dernier_login "
    "FROM users WHERE username = ?;";

    sqlite3_prepare_v2(db, sql, -1, &stmt, nullptr);
    sqlite3_bind_text(stmt, 1, username.c_str(), -1, SQLITE_TRANSIENT);

    user u;

    if(sqlite3_step(stmt) == SQLITE_ROW) {
        u.Setid(reinterpret_cast<const char*>(sqlite3_column_text(stmt,0)));
        u.Setusername(reinterpret_cast<const char*>(sqlite3_column_text(stmt,1)));
        u.Setpasswordhash(reinterpret_cast<const char*>(sqlite3_column_text(stmt,2)));
        u.Setpassword(reinterpret_cast<const char*>(sqlite3_column_text(stmt,3)));
        u.Setnom(reinterpret_cast<const char*>(sqlite3_column_text(stmt,4)));
        u.Setprenom(reinterpret_cast<const char*>(sqlite3_column_text(stmt,5)));
        u.Setrole(reinterpret_cast<const char*>(sqlite3_column_text(stmt,6)));
        u.Setemail(reinterpret_cast<const char*>(sqlite3_column_text(stmt,7)));
        u.Settelephone(reinterpret_cast<const char*>(sqlite3_column_text(stmt,8)));
        u.Setdate_creation_compte(reinterpret_cast<const char*>(sqlite3_column_text(stmt,9)));
        u.Setdernier_login(reinterpret_cast<const char*>(sqlite3_column_text(stmt,10)));
    }



    sqlite3_finalize(stmt);
    return u;
}

user Database::getUserById(const std::string& id) {
    sqlite3_stmt* stmt;
    const char* sql =
    "SELECT id, username, passwordhash, password, nom, prenom, role, email, telephone, date_creation_compte, dernier_login "
    "FROM users WHERE id = ?;";

    sqlite3_prepare_v2(db, sql, -1, &stmt, nullptr);
    sqlite3_bind_text(stmt, 1, id.c_str(), -1, SQLITE_TRANSIENT);

    user u;

    if(sqlite3_step(stmt) == SQLITE_ROW) {
        u.Setid(reinterpret_cast<const char*>(sqlite3_column_text(stmt,0)));
        u.Setusername(reinterpret_cast<const char*>(sqlite3_column_text(stmt,1)));
        u.Setpasswordhash(reinterpret_cast<const char*>(sqlite3_column_text(stmt,2)));
        u.Setpassword(reinterpret_cast<const char*>(sqlite3_column_text(stmt,3)));
        u.Setnom(reinterpret_cast<const char*>(sqlite3_column_text(stmt,4)));
        u.Setprenom(reinterpret_cast<const char*>(sqlite3_column_text(stmt,5)));
        u.Setrole(reinterpret_cast<const char*>(sqlite3_column_text(stmt,6)));
        u.Setemail(reinterpret_cast<const char*>(sqlite3_column_text(stmt,7)));
        u.Settelephone(reinterpret_cast<const char*>(sqlite3_column_text(stmt,8)));
        u.Setdate_creation_compte(reinterpret_cast<const char*>(sqlite3_column_text(stmt,9)));
        u.Setdernier_login(reinterpret_cast<const char*>(sqlite3_column_text(stmt,10)));
    }

    sqlite3_finalize(stmt);
    return u;
}

user Database::modifierUserrole(const user& u) {
    sqlite3_stmt* stmt;
    const char* sql =
    "UPDATE users SET role = ? WHERE id = ?;";

    sqlite3_prepare_v2(db, sql, -1, &stmt, nullptr);
    sqlite3_bind_text(stmt, 1, u.Getrole().c_str(), -1, SQLITE_TRANSIENT);
    sqlite3_bind_text(stmt, 2, u.Getid().c_str(), -1, SQLITE_TRANSIENT);
    sqlite3_step(stmt);
    sqlite3_finalize(stmt);
    return getUserById(u.Getid());
}
