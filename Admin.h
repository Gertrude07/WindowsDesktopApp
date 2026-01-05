#pragma once
#include "User.h"

using namespace System;

// Admin class - represents administrative users
public ref class Admin : public User {
public:
    String^ staffNumber;
    String^ title;
    int departmentID;
    array<String^>^ permissions;
    
    Admin() : User() {
        staffNumber = "";
        title = "";
        departmentID = 0;
        roleNum = 3; // Admin role
        permissions = gcnew array<String^>(0);
    }
    
    virtual String^ GetUserType() override {
        return "Administrator";
    }
    
    // Check if admin has specific permission
    bool HasPermission(String^ permission) {
        if (permissions == nullptr || permissions->Length == 0) {
            return true; // Full admin access by default
        }
        
        for each (String^ perm in permissions) {
            if (perm == permission) {
                return true;
            }
        }
        return false;
    }
};
