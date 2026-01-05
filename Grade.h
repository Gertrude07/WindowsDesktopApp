// Grade.h - Grade Management Class
// Represents student grades with automatic letter grade and GPA calculation
// Uses Ashesi University grading scale (A=4.0, B+=3.5, B=3.0, etc.)

#pragma once

using namespace System;

public ref class Grade {
public:
    // Grade record identifiers
    int gradeID;          // Unique grade record ID
    int studentID;        // Student who received the grade
    int courseID;         // Course for which grade was given
    int facultyID;        // Faculty who assigned the grade
    
    // Grade values
    double rawScore;      // Numerical score (0-100)
    String^ letterGrade;  // Letter grade (A, B+, B, C+, C, D, F)
    double gradePoint;    // GPA value (0.0-4.0)
    
    // Academic period
    int semester;         // Semester (1 or 2)
    int academicYear;     // Academic year (e.g., 2024, 2025)
    
    // Status and metadata
    String^ status;       // Grade status (Completed, Pending, etc.)
    DateTime dateGraded;  // When grade was entered
    
    // Constructor - initializes default values
    Grade() {
        gradeID = 0;
        studentID = 0;
        courseID = 0;
        facultyID = 0;
        rawScore = 0.0;
        letterGrade = "";
        gradePoint = 0.0;
        semester = 1;
        academicYear = 2024;
        status = "Completed";
        dateGraded = DateTime::Now;
    }
    
    // Converts raw score (0-100) to letter grade and GPA point
    // Grading scale: A(90+)=4.0, B+(85-89)=3.5, B(80-84)=3.0, 
    //                C+(75-79)=2.5, C(70-74)=2.0, D(60-69)=1.0, F(<60)=0.0
    void CalculateGradePoint() {
        if (rawScore >= 90) { 
            letterGrade = "A"; 
            gradePoint = 4.0; 
        }
        else if (rawScore >= 85) { 
            letterGrade = "B+"; 
            gradePoint = 3.5; 
        }
        else if (rawScore >= 80) { 
            letterGrade = "B"; 
            gradePoint = 3.0; 
        }
        else if (rawScore >= 75) { 
            letterGrade = "C+"; 
            gradePoint = 2.5; 
        }
        else if (rawScore >= 70) { 
            letterGrade = "C"; 
            gradePoint = 2.0; 
        }
        else if (rawScore >= 60) { 
            letterGrade = "D"; 
            gradePoint = 1.0; 
        }
        else { 
            letterGrade = "F"; 
            gradePoint = 0.0; 
        }
    }
    
    // Returns true if grade is passing (D or better)
    bool IsPassing() {
        return gradePoint >= 1.0;
    }
    
    // Returns descriptive quality of grade
    String^ GetGradeQuality() {
        if (gradePoint >= 3.5) return "Excellent";  // A, B+
        if (gradePoint >= 3.0) return "Good";       // B
        if (gradePoint >= 2.0) return "Satisfactory"; // C+, C
        if (gradePoint >= 1.0) return "Pass";       // D
        return "Fail";                               // F
    }
};
