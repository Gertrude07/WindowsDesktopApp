#pragma once
#include "User.h"

using namespace System;
using namespace System::Data;

// Student class - represents student users
public ref class Student : public User {
public:
    String^ matriculationNumber;
    int level; // 100, 200, 300, 400, 500, 600, 700
    int programmeID;
    DateTime enrollmentDate;
    double gpa;
    int totalCreditsCompleted;
    String^ status; // Active, Graduated, Suspended, Withdrawn
    
    Student() : User() {
        matriculationNumber = "";
        level = 100;
        programmeID = 0;
        enrollmentDate = DateTime::Now;
        gpa = 0.0;
        totalCreditsCompleted = 0;
        status = "Active";
        roleNum = 1; // Student role
    }
    
    virtual String^ GetUserType() override {
        return "Student";
    }
    
    // Get level as string (e.g., "100 Level")
    String^ GetLevelString() {
        return level.ToString() + " Level";
    }
    
    // Check if student is in good academic standing
    bool IsGoodStanding() {
        return gpa >= 2.0 && status == "Active";
    }
    
    // Calculate required credits remaining for graduation
    int GetCreditsRemaining(int requiredCredits) {
        return requiredCredits - totalCreditsCompleted;
    }
};
