// User.h - Base User Class
// Abstract base class for all user types in the system
// Derived classes: Student, Faculty, Admin
// Role Numbers: 1=Student, 2=Faculty, 3=Admin

#pragma once

using namespace System;

public ref class User abstract {
public:
    // User identification and personal information
    int id;                  // Unique user ID from database
    String^ fName;           // First name
    String^ lName;           // Last name
    String^ email;           // Email address (used for login)
    String^ password;        // Password (plain text - should be hashed in production)
    String^ phoneNumber;     // Contact phone number
    String^ address;         // Physical address
    DateTime dateOfBirth;    // Date of birth
    
    // Role and status
    int roleNum;             // User role: 1=Student, 2=Faculty, 3=Admin
    bool isActive;           // Account active status
    
    // Constructor - initializes default values
    User() {
        id = 0;
        fName = "";
        lName = "";
        email = "";
        password = "";
        phoneNumber = "";
        address = "";
        dateOfBirth = DateTime::Now;
        roleNum = 0;
        isActive = true;
    }
    
    // Returns full name (first + last)
    virtual String^ GetFullName() {
        return fName + " " + lName;
    }
    
    // Abstract method - must be implemented by derived classes
    // Returns user type as string ("Student", "Faculty", or "Admin")
    virtual String^ GetUserType() abstract;
};