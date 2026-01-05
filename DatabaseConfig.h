#pragma once

using namespace System;

// Centralized database configuration
public ref class DatabaseConfig {
public:
    // Connection string for MySQL database
    static String^ ConnectionString = "datasource=localhost;port=3306;username=root;password='';database=ashesimis;";
    
    // Database credentials (for reference)
    static String^ Server = "localhost";
    static String^ Port = "3306";
    static String^ Username = "root";
    static String^ Password = "";
    static String^ Database = "ashesimis";
};
