#pragma once
#include "User.h"

using namespace System;
using namespace System::Data;

// Faculty class - represents faculty/lecturer users
public ref class Faculty : public User {
public:
    String^ staffNumber;
    int departmentID;
    String^ title; // Prof, Dr., Mr., Ms.
    String^ qualification;
    String^ specialization;
    String^ officeLocation;
    DateTime hireDate;
    String^ status; // Active, On Leave, Retired
    
    Faculty() : User() {
        staffNumber = "";
        departmentID = 0;
        title = "";
        qualification = "";
        specialization = "";
        officeLocation = "";
        hireDate = DateTime::Now;
        status = "Active";
        roleNum = 2; // Faculty role
    }
    
    virtual String^ GetUserType() override {
        return "Faculty";
    }
    
    // Get full title and name (e.g., "Dr. John Smith")
    String^ GetFullTitle() {
        if (String::IsNullOrEmpty(title)) {
            return GetFullName();
        }
        return title + " " + GetFullName();
    }
    
    // Check if faculty is currently active
    bool IsActive() {
        return status == "Active" && isActive;
    }
};
