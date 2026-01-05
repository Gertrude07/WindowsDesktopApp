// Course.h - Course Management Class
// Represents academic courses with enrollment tracking
// Includes helper methods for enrollment management

#pragma once

using namespace System;

public ref class Course {
public:
    // Course identification
    int id;                     // Unique course ID
    int programmeID;            // Programme this course belongs to
    int level;                  // Academic level (100, 200, 300, 400)
    String^ semester;           // Semester offered (1 or 2)
    
    // Course details
    String^ courseCode;         // Course code (e.g., "CS 111")
    String^ courseTitle;        // Course title (e.g., "Introduction to Programming")
    int courseCredit;           // Credit hours (typically 3)
    String^ description;        // Course description
    
    // Enrollment tracking
    int maxEnrollment;          // Maximum students allowed
    int currentEnrollment;      // Current number of enrolled students
    
    // Constructor - initializes default values
    Course() {
        id = 0;
        programmeID = 0;
        level = 100;
        semester = "";
        courseCode = "";
        courseTitle = "";
        courseCredit = 0;
        description = "";
        maxEnrollment = 100;
        currentEnrollment = 0;
    }
    
    // Returns true if course is at maximum capacity
    bool IsFull() {
        return currentEnrollment >= maxEnrollment;
    }
    
    // Returns enrollment percentage (0-100)
    double GetEnrollmentPercentage() {
        if (maxEnrollment == 0) return 0.0;
        return (static_cast<double>(currentEnrollment) / maxEnrollment) * 100.0;
    }
    
    // Returns number of available slots
    int GetAvailableSlots() {
        return maxEnrollment - currentEnrollment;
    }
    
    // Returns formatted display name (code + title)
    String^ GetDisplayName() {
        return courseCode + " - " + courseTitle;
    }
};
