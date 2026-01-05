// Ashesi University Academic Record Management System (UARMS)
// Main Program Entry Point
// Handles user authentication and role-based dashboard routing

#include "newfrmLogin.h"
#include "User.h"
#include "Student.h"
#include "Faculty.h"
#include "Admin.h"
#include "frmMain.h"
#include "frmStudentDashboard.h"
#include "frmFacultyDashboard.h"

using namespace System;
using namespace System::Windows::Forms;

int main(array<System::String^>^ args)
{
	// Initialize Windows Forms application
	Application::EnableVisualStyles();
	Application::SetCompatibleTextRenderingDefault(false);

	// Show login form and get authenticated user
	AshesiMIS::newfrmLogin frmLogin;
	frmLogin.ShowDialog();

	User^ user = frmLogin.user;
	
	// Check if user successfully authenticated
	if (user != nullptr && user->id != 0) {
		
		// Route user to correct dashboard based on their role number
		// Role 1 = Student, Role 2 = Faculty, Role 3 = Admin
		// This is why role assignment in frmAddUser must be correct!
		
		if (user->roleNum == 1) {
			// Student Dashboard
			Student^ student = dynamic_cast<Student^>(user);
			if (student != nullptr) {
				AshesiMIS::frmStudentDashboard studentDashboard(student);
				Application::Run(% studentDashboard);
			}
			else {
				MessageBox::Show("Error loading student data", "Error", 
					MessageBoxButtons::OK, MessageBoxIcon::Error);
			}
		}
		else if (user->roleNum == 2) {
			// Faculty Dashboard
			Faculty^ faculty = dynamic_cast<Faculty^>(user);
			if (faculty != nullptr) {
				AshesiMIS::frmFacultyDashboard facultyDashboard(faculty);
				Application::Run(% facultyDashboard);
			}
			else {
				MessageBox::Show("Error loading faculty data", "Error", 
					MessageBoxButtons::OK, MessageBoxIcon::Error);
			}
		}
		else if (user->roleNum == 3) {
			// Admin Dashboard - for managing system, adding users, etc
			Admin^ admin = dynamic_cast<Admin^>(user);
			if (admin != nullptr) {
				AshesiMIS::frmMain frmMain(admin);
				Application::Run(% frmMain);
			}
			else {
				MessageBox::Show("Error loading admin data", "Error", 
					MessageBoxButtons::OK, MessageBoxIcon::Error);
			}
		}
		else {
			// Invalid role number
			MessageBox::Show("Invalid user role", "Error", 
				MessageBoxButtons::OK, MessageBoxIcon::Error);
		}
	}
	else {
		// User cancelled login or authentication failed
		MessageBox::Show("Authentication Cancelled", "Info", 
			MessageBoxButtons::OK, MessageBoxIcon::Information);
	}
	
	return 0;
}