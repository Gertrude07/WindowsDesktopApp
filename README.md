# UARMS System - Setup and User Guide

## Project Overview
The **University Academic Record Management System (UARMS)** is a comprehensive C++/CLI Windows Forms application with MySQL backend for managing academic records at Ashesi University.

## System Features

### Admin Portal
- Student Management (Register, Update, Search students)
- Faculty Management (Register, Update faculty members)
- Department, Programme, and Course Management
- Enrollment Management
- Academic Year Setup
- Transcript Generation
- Comprehensive Reports

### Faculty Portal
- Faculty Dashboard with assigned courses
- Grade Entry and Management
- Class List Viewing
- Course Performance Reports

### Student Portal
- Student Dashboard with academic overview
- Course Registration
- View Grades by Semester
- View Complete Transcript
- Fee Management

## Database Setup

### Prerequisites
- MySQL Server installed and running
- Database: `ashesimis`
- Default credentials: `root` with no password on `localhost:3306`

### Step 1: Run Database Scripts

Execute the SQL scripts in order:

```bash
# Navigate to the database folder
cd c:\Users\staff\source\repos\ashesi\database

# Run scripts in MySQL (using MySQL Workbench or command line)
# 1. Extend existing tables
mysql -u root -p ashesimis < 01_extend_existing_tables.sql

# 2. Create new tables
mysql -u root -p ashesimis < 02_create_new_tables.sql

# 3. Insert sample data
mysql -u root -p ashesimis < 03_sample_data.sql
```

**Or use MySQL Workbench:**
1. Open MySQL Workbench
2. Connect to your local MySQL server
3. Open each SQL file and execute them in order

### Step 2: Verify Database Setup

Run this query to verify all tables exist:

```sql
USE ashesimis;
SHOW TABLES;
```

You should see these tables:
- users
- department
- programmes
- courses
- students
- lecturers
- enrollments
- grades
- course_assignments
- prerequisites
- fees
- transcripts
- academic_years
- audit_log

## Building the Project

### Prerequisites
- Visual Studio 2019 or later
- C++/CLI support installed
- MySQL Connector/NET for C++

### Steps
1. Open `ashesi.sln` in Visual Studio
2. Restore NuGet packages if prompted
3. Build the solution (Ctrl+Shift+B)
4. Run the application (F5)

## Test Credentials

### Admin
- **Email**: admin@ashesi.edu.gh
- **Password**: admin123

### Faculty (Sample Data)
- **Email**: jane.williams@ashesi.edu.gh
- **Password**: faculty123

### Students (Sample Data)
- **Email**: alice.johnson@ashesi.edu.gh
- **Password**: student123
- **Email**: bob.smith@ashesi.edu.gh
- **Password**: student123

## User Workflows

### Admin Workflow
1. Login as admin
2. Navigate to **System Setup** → **Add Department/Programme/Course**
3. Navigate to **Administration** → **Register Student** to add new students
4. Navigate to **Administration** → **Register Faculty** to add faculty members
5. Assign faculty to courses through Faculty Management
6. Enroll students in courses through Enrollment Management

### Faculty Workflow
1. Login as faculty
2. View assigned courses on dashboard
3. Click **Enter/Update Grades** to enter student grades
4. View class lists for your courses
5. Generate course performance reports

### Student Workflow
1. Login as student
2. View academic standing on dashboard
3. Click **Register for Courses** to enroll in courses
4. View grades by semester
5. View complete transcript
6. Check fee status and payments

## Key Features Implemented

### Database Layer
- ✅ Extended existing tables with additional fields
- ✅ Created 10 new tables for complete academic management
- ✅ Foreign key relationships and constraints
- ✅ Sample test data

### Core Classes
- ✅ Abstract User base class
- ✅ Student, Faculty, Admin derived classes
- ✅ Course and Grade classes
- ✅ DatabaseConfig for centralized connection

### Forms Created
- ✅ Student Management Form (Full CRUD)
- ✅ Student Dashboard
- ✅ Faculty Dashboard
- ✅ Role-based routing in main program

### Additional Forms (Placeholders - Can be expanded)
- Department Management (Already exists)
- Programme Management (Already exists)
- Course Management (Already exists)

## Extending the System

### Adding New Forms
1. Create new `.h` file in the project root
2. Include necessary headers (`DatabaseConfig.h`, class headers)
3. Design the form using Visual Studio Form Designer
4. Implement database operations using MySqlConnection
5. Add menu items in respective dashboards

### Adding New Features
1. Update database schema if needed
2. Update relevant class files
3. Create or modify forms
4. Test thoroughly with sample data

## Troubleshooting

### Database Connection Errors
- Verify MySQL server is running
- Check connection string in `DatabaseConfig.h`
- Ensure database `ashesimis` exists
- Verify user permissions

### Compilation Errors
- Ensure all header files are included
- Check that MySQL Connector is properly referenced
- Rebuild the entire solution

### Login Issues
- Verify sample data was inserted correctly
- Check that users table has the test credentials
- Ensure Role column values are correct (1=Student, 2=Faculty, 3=Admin)

## Database Schema Overview

### Core Tables
- **users**: All system users (students, faculty, admin)
- **students**: Student-specific data (linked to users)
- **lecturers**: Faculty-specific data (linked to users)
- **department**: Academic departments
- **programmes**: Degree programmes
- **courses**: Course catalog

### Academic Operations
- **enrollments**: Student course registrations
- **grades**: Student grade records
- **course_assignments**: Faculty teaching assignments
- **prerequisites**: Course prerequisite relationships

### Administrative
- **fees**: Student fee records
- **transcripts**: Generated transcript records
- **academic_years**: Academic calendar
- **audit_log**: System change tracking

## Security Notes

⚠️ **Important**: This system currently stores passwords in plain text. For production use, implement password hashing (SHA256 or bcrypt).

⚠️ **Database**: The default MySQL credentials have no password. Secure your database in production.

## Future Enhancements

Potential additions:
- Password hashing and encryption
- Email notification system
- PDF transcript generation
- Payment gateway integration
- Advanced reporting with charts
- Batch operations (CSV import/export)
- Audit trail viewing interface
- Dark mode UI theme

## Support

For issues or questions:
1. Check the troubleshooting section
2. Verify database setup is complete
3. Ensure all SQL scripts ran successfully
4. Check Visual Studio build output for errors

## Credits

Developed for Ashesi University
C++/CLI Windows Forms Application
MySQL Database Backend

---

**Version**: 1.0
**Last Updated**: December 2024
