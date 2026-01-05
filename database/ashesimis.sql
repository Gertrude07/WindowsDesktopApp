-- phpMyAdmin SQL Dump
-- version 5.2.1
-- https://www.phpmyadmin.net/
--
-- Host: 127.0.0.1
-- Generation Time: Dec 07, 2025 at 09:21 PM
-- Server version: 10.4.32-MariaDB
-- PHP Version: 8.0.30

SET SQL_MODE = "NO_AUTO_VALUE_ON_ZERO";
START TRANSACTION;
SET time_zone = "+00:00";


/*!40101 SET @OLD_CHARACTER_SET_CLIENT=@@CHARACTER_SET_CLIENT */;
/*!40101 SET @OLD_CHARACTER_SET_RESULTS=@@CHARACTER_SET_RESULTS */;
/*!40101 SET @OLD_COLLATION_CONNECTION=@@COLLATION_CONNECTION */;
/*!40101 SET NAMES utf8mb4 */;

--
-- Database: `ashesimis`
--

-- --------------------------------------------------------

--
-- Table structure for table `academic_years`
--

CREATE TABLE `academic_years` (
  `AcademicYearID` int(11) NOT NULL,
  `YearLabel` varchar(20) NOT NULL COMMENT 'e.g., "2023/2024"',
  `StartDate` date NOT NULL,
  `EndDate` date NOT NULL,
  `Semester1Start` date DEFAULT NULL,
  `Semester1End` date DEFAULT NULL,
  `Semester2Start` date DEFAULT NULL,
  `Semester2End` date DEFAULT NULL,
  `Semester3Start` date DEFAULT NULL,
  `Semester3End` date DEFAULT NULL,
  `IsActive` tinyint(1) DEFAULT 0
) ENGINE=InnoDB DEFAULT CHARSET=utf8mb4 COLLATE=utf8mb4_general_ci;

--
-- Dumping data for table `academic_years`
--

INSERT INTO `academic_years` (`AcademicYearID`, `YearLabel`, `StartDate`, `EndDate`, `Semester1Start`, `Semester1End`, `Semester2Start`, `Semester2End`, `Semester3Start`, `Semester3End`, `IsActive`) VALUES
(1, '2024/2025', '2024-09-01', '2025-06-30', '2024-09-01', '2024-12-20', '2025-01-15', '2025-05-15', NULL, NULL, 1),
(2, '2023/2024', '2023-09-01', '2024-06-30', NULL, NULL, NULL, NULL, NULL, NULL, 0);

-- --------------------------------------------------------

--
-- Table structure for table `audit_log`
--

CREATE TABLE `audit_log` (
  `LogID` int(11) NOT NULL,
  `UserID` int(11) NOT NULL COMMENT 'Who made the change',
  `Action` varchar(100) NOT NULL COMMENT 'What action was performed',
  `TableName` varchar(50) DEFAULT NULL COMMENT 'Which table was affected',
  `RecordID` int(11) DEFAULT NULL COMMENT 'Which record was affected',
  `OldValue` text DEFAULT NULL COMMENT 'Previous value (if applicable)',
  `NewValue` text DEFAULT NULL COMMENT 'New value',
  `Timestamp` datetime DEFAULT current_timestamp()
) ENGINE=InnoDB DEFAULT CHARSET=utf8mb4 COLLATE=utf8mb4_general_ci;

-- --------------------------------------------------------

--
-- Table structure for table `courses`
--

CREATE TABLE `courses` (
  `ID` int(11) NOT NULL,
  `Programme` int(11) NOT NULL,
  `Level` int(11) NOT NULL,
  `Semester` varchar(100) NOT NULL,
  `CourseCode` varchar(50) NOT NULL,
  `CourseTitle` varchar(300) NOT NULL,
  `CourseCredit` int(11) NOT NULL,
  `Description` text DEFAULT NULL,
  `MaxEnrollment` int(11) DEFAULT 100,
  `CurrentEnrollment` int(11) DEFAULT 0,
  `Prerequisites` text DEFAULT NULL COMMENT 'Comma-separated course IDs'
) ENGINE=InnoDB DEFAULT CHARSET=utf8mb4 COLLATE=utf8mb4_general_ci;

--
-- Dumping data for table `courses`
--

INSERT INTO `courses` (`ID`, `Programme`, `Level`, `Semester`, `CourseCode`, `CourseTitle`, `CourseCredit`, `Description`, `MaxEnrollment`, `CurrentEnrollment`, `Prerequisites`) VALUES
(1, 1, 100, 'First Semester', 'CS 111', 'Introduction to Computer Science', 3, NULL, 100, 1, NULL),
(2, 1, 100, 'First Semester', 'MATH 121', 'Calculus I', 4, NULL, 100, 1, NULL),
(3, 1, 100, 'Second Semester', 'CS 112', 'Data Structures and Algorithms', 3, NULL, 100, 1, NULL),
(4, 1, 200, 'First Semester', 'CS 221', 'Object-Oriented Programming', 3, NULL, 100, 0, NULL),
(5, 1, 200, 'Second Semester', 'CS 222', 'Database Systems', 3, NULL, 100, 0, NULL),
(6, 2, 100, 'First Semester', 'MIS 111', 'Introduction to MIS', 3, NULL, 100, 0, NULL),
(8, 2, 200, 'Second Semester', '2345', 'Law', 1, NULL, 100, 0, NULL),
(10, 1, 400, 'Second Semester', '989', 'Intermediate Computer Programming', 2, NULL, 100, 0, NULL),
(11, 1, 400, 'Second Semester', '1223', 'Data Structures', 2, NULL, 100, 0, NULL),
(13, 8, 400, 'First Semester', '9909', 'Tilapia', 1, NULL, 100, 0, NULL);

-- --------------------------------------------------------

--
-- Table structure for table `course_assignments`
--

CREATE TABLE `course_assignments` (
  `AssignmentID` int(11) NOT NULL,
  `FacultyID` int(11) NOT NULL,
  `CourseID` int(11) NOT NULL,
  `Semester` int(11) NOT NULL,
  `AcademicYear` int(11) NOT NULL,
  `AssignedDate` date DEFAULT curdate()
) ENGINE=InnoDB DEFAULT CHARSET=utf8mb4 COLLATE=utf8mb4_general_ci;

--
-- Dumping data for table `course_assignments`
--

INSERT INTO `course_assignments` (`AssignmentID`, `FacultyID`, `CourseID`, `Semester`, `AcademicYear`, `AssignedDate`) VALUES
(1, 13, 1, 1, 2024, '2024-08-15'),
(2, 13, 2, 1, 2024, '2024-08-15'),
(3, 14, 3, 1, 2024, '2024-08-15'),
(14, 7, 1, 1, 2025, '2025-12-07'),
(15, 7, 2, 1, 2025, '2025-12-07'),
(16, 7, 3, 1, 2025, '2025-12-07'),
(17, 7, 4, 2, 2025, '2025-12-07'),
(18, 7, 5, 2, 2025, '2025-12-07');

-- --------------------------------------------------------

--
-- Table structure for table `department`
--

CREATE TABLE `department` (
  `ID` int(11) NOT NULL,
  `Department` varchar(200) NOT NULL,
  `Location` varchar(200) DEFAULT NULL,
  `Budget` decimal(15,2) DEFAULT NULL,
  `Description` text DEFAULT NULL,
  `HeadOfDepartmentID` int(11) DEFAULT NULL,
  `EstablishedDate` date DEFAULT NULL
) ENGINE=InnoDB DEFAULT CHARSET=utf8mb4 COLLATE=utf8mb4_general_ci;

--
-- Dumping data for table `department`
--

INSERT INTO `department` (`ID`, `Department`, `Location`, `Budget`, `Description`, `HeadOfDepartmentID`, `EstablishedDate`) VALUES
(1, 'Computer Science', NULL, NULL, NULL, NULL, NULL),
(2, 'Business Administration', NULL, NULL, NULL, NULL, NULL),
(3, 'Engineering', NULL, NULL, NULL, NULL, NULL),
(4, 'Department of Computer Science and Information Systems', NULL, NULL, NULL, NULL, NULL),
(5, 'Department of Business Administration', NULL, NULL, NULL, NULL, NULL),
(6, 'Department of Engineering', NULL, NULL, NULL, NULL, NULL),
(7, 'Department of Humanities and Social Sciences', NULL, NULL, NULL, NULL, NULL),
(8, 'Department Of Dance', NULL, NULL, NULL, NULL, NULL),
(11, 'Department of Defence', NULL, NULL, NULL, NULL, NULL),
(14, 'Department of Sam', NULL, NULL, NULL, NULL, NULL);

-- --------------------------------------------------------

--
-- Table structure for table `enrollments`
--

CREATE TABLE `enrollments` (
  `EnrollmentID` int(11) NOT NULL,
  `StudentID` int(11) NOT NULL,
  `CourseID` int(11) NOT NULL,
  `EnrollmentDate` date NOT NULL,
  `Status` varchar(20) DEFAULT 'Active' COMMENT 'Active, Completed, Withdrawn, Failed',
  `Semester` int(11) NOT NULL COMMENT '1, 2, or 3',
  `AcademicYear` int(11) NOT NULL COMMENT 'e.g., 2024',
  `CurrentGrade` decimal(5,2) DEFAULT NULL
) ENGINE=InnoDB DEFAULT CHARSET=utf8mb4 COLLATE=utf8mb4_general_ci;

--
-- Dumping data for table `enrollments`
--

INSERT INTO `enrollments` (`EnrollmentID`, `StudentID`, `CourseID`, `EnrollmentDate`, `Status`, `Semester`, `AcademicYear`, `CurrentGrade`) VALUES
(1, 10, 1, '2024-09-01', 'Active', 1, 2024, NULL),
(2, 10, 2, '2024-09-01', 'Active', 1, 2024, NULL),
(3, 11, 1, '2024-09-01', 'Active', 1, 2024, NULL),
(4, 11, 2, '2024-09-01', 'Active', 1, 2024, NULL),
(5, 11, 3, '2024-09-01', 'Active', 1, 2024, NULL),
(6, 12, 1, '2024-09-01', 'Active', 1, 2024, NULL),
(7, 12, 2, '2024-09-01', 'Active', 1, 2024, NULL),
(24, 8, 1, '2024-09-01', 'Active', 1, 2025, NULL),
(25, 8, 2, '2024-09-01', 'Active', 1, 2025, NULL),
(26, 8, 3, '2024-09-01', 'Active', 1, 2025, NULL),
(27, 8, 1, '2023-09-01', 'Completed', 1, 2024, NULL),
(28, 8, 2, '2023-09-01', 'Completed', 1, 2024, NULL),
(29, 8, 3, '2024-01-15', 'Completed', 2, 2024, NULL),
(30, 8, 4, '2024-01-15', 'Completed', 2, 2024, NULL);

-- --------------------------------------------------------

--
-- Table structure for table `fees`
--

CREATE TABLE `fees` (
  `FeeID` int(11) NOT NULL,
  `StudentID` int(11) NOT NULL,
  `AcademicYear` int(11) NOT NULL,
  `Semester` int(11) NOT NULL,
  `Amount` decimal(10,2) NOT NULL,
  `Description` varchar(200) DEFAULT NULL COMMENT 'Tuition, Accommodation, etc.',
  `DueDate` date NOT NULL,
  `PaidDate` date DEFAULT NULL,
  `Status` varchar(20) DEFAULT 'Pending' COMMENT 'Pending, Paid, Overdue, Waived',
  `PaymentMethod` varchar(50) DEFAULT NULL,
  `TransactionRef` varchar(100) DEFAULT NULL
) ENGINE=InnoDB DEFAULT CHARSET=utf8mb4 COLLATE=utf8mb4_general_ci;

--
-- Dumping data for table `fees`
--

INSERT INTO `fees` (`FeeID`, `StudentID`, `AcademicYear`, `Semester`, `Amount`, `Description`, `DueDate`, `PaidDate`, `Status`, `PaymentMethod`, `TransactionRef`) VALUES
(1, 10, 2024, 1, 15000.00, 'Tuition Fee - Semester 1', '2024-09-15', NULL, 'Pending', NULL, NULL),
(2, 10, 2024, 1, 5000.00, 'Accommodation Fee - Semester 1', '2024-09-15', NULL, 'Pending', NULL, NULL),
(3, 11, 2024, 1, 15000.00, 'Tuition Fee - Semester 1', '2024-09-15', '2024-09-10', 'Paid', 'Bank Transfer', 'TXN20240910001'),
(4, 11, 2024, 1, 5000.00, 'Accommodation Fee - Semester 1', '2024-09-15', '2024-09-10', 'Paid', 'Bank Transfer', 'TXN20240910001'),
(5, 12, 2024, 1, 15000.00, 'Tuition Fee - Semester 1', '2024-09-15', NULL, 'Pending', NULL, NULL);

-- --------------------------------------------------------

--
-- Table structure for table `grades`
--

CREATE TABLE `grades` (
  `GradeID` int(11) NOT NULL,
  `StudentID` int(11) NOT NULL,
  `CourseID` int(11) NOT NULL,
  `FacultyID` int(11) NOT NULL COMMENT 'Who entered the grade',
  `RawScore` decimal(5,2) NOT NULL COMMENT 'Out of 100',
  `LetterGrade` char(2) DEFAULT NULL COMMENT 'A, B+, B, C+, C, D, F',
  `GradePoint` decimal(3,2) DEFAULT NULL COMMENT '4.0 scale',
  `Semester` int(11) NOT NULL,
  `AcademicYear` int(11) NOT NULL,
  `EnrollmentStatus` varchar(20) DEFAULT 'Completed',
  `DateGraded` datetime DEFAULT current_timestamp()
) ENGINE=InnoDB DEFAULT CHARSET=utf8mb4 COLLATE=utf8mb4_general_ci;

--
-- Dumping data for table `grades`
--

INSERT INTO `grades` (`GradeID`, `StudentID`, `CourseID`, `FacultyID`, `RawScore`, `LetterGrade`, `GradePoint`, `Semester`, `AcademicYear`, `EnrollmentStatus`, `DateGraded`) VALUES
(1, 11, 1, 13, 85.50, 'B+', 3.50, 1, 2023, 'Completed', '2025-12-07 18:54:15'),
(2, 11, 2, 13, 92.00, 'A', 4.00, 1, 2023, 'Completed', '2025-12-07 18:54:15'),
(3, 11, 3, 14, 78.00, 'C+', 2.50, 1, 2023, 'Completed', '2025-12-07 18:54:15'),
(16, 8, 1, 7, 85.00, 'B+', 3.50, 1, 2024, 'Completed', '2025-12-07 19:06:29'),
(17, 8, 2, 7, 92.00, 'A', 4.00, 1, 2024, 'Completed', '2025-12-07 19:06:29'),
(18, 8, 3, 7, 78.00, 'B', 3.00, 2, 2024, 'Completed', '2025-12-07 19:06:29'),
(19, 8, 4, 7, 88.00, 'B+', 3.50, 2, 2024, 'Completed', '2025-12-07 19:06:29');

-- --------------------------------------------------------

--
-- Table structure for table `lecturers`
--

CREATE TABLE `lecturers` (
  `StaffID` int(11) NOT NULL,
  `StaffNumber` varchar(50) NOT NULL,
  `department_id` int(11) NOT NULL,
  `Title` varchar(20) DEFAULT NULL COMMENT 'Prof, Dr., Mr., Ms.',
  `Qualification` varchar(200) DEFAULT NULL,
  `Specialization` varchar(200) DEFAULT NULL,
  `OfficeLocation` varchar(100) DEFAULT NULL,
  `HireDate` date DEFAULT NULL,
  `Status` varchar(20) DEFAULT 'Active' COMMENT 'Active, On Leave, Retired'
) ENGINE=InnoDB DEFAULT CHARSET=utf8mb4 COLLATE=utf8mb4_general_ci;

--
-- Dumping data for table `lecturers`
--

INSERT INTO `lecturers` (`StaffID`, `StaffNumber`, `department_id`, `Title`, `Qualification`, `Specialization`, `OfficeLocation`, `HireDate`, `Status`) VALUES
(7, 'FAC2024001', 1, 'Dr.', 'PhD in Computer Science', 'Software Engineering', 'Office Block A, Room 201', '2020-01-15', 'Active'),
(9, '768', 2, 'Prof.', 'Post Graduate', 'Finance', 'RB 303', '2025-12-07', 'Active'),
(13, 'FAC001', 1, 'Dr.', 'PhD Computer Science', 'Software Engineering', 'Room 201, Engineering Building', '2015-08-01', 'Active'),
(14, 'FAC002', 1, 'Prof.', 'PhD Computer Science', 'Artificial Intelligence', 'Room 202, Engineering Building', '2010-09-01', 'Active');

-- --------------------------------------------------------

--
-- Table structure for table `prerequisites`
--

CREATE TABLE `prerequisites` (
  `PrerequisiteID` int(11) NOT NULL,
  `CourseID` int(11) NOT NULL COMMENT 'The course that has prerequisites',
  `PrerequisiteCourseID` int(11) NOT NULL COMMENT 'The course that is required'
) ENGINE=InnoDB DEFAULT CHARSET=utf8mb4 COLLATE=utf8mb4_general_ci;

-- --------------------------------------------------------

--
-- Table structure for table `programmes`
--

CREATE TABLE `programmes` (
  `ID` int(11) NOT NULL,
  `Department` int(11) NOT NULL,
  `Programme` varchar(200) NOT NULL,
  `Programmetype` varchar(50) NOT NULL,
  `Duration` int(11) DEFAULT NULL COMMENT 'Duration in years',
  `RequiredCredits` int(11) DEFAULT NULL COMMENT 'Total credits for graduation',
  `Description` text DEFAULT NULL,
  `CreatedDate` datetime DEFAULT current_timestamp()
) ENGINE=InnoDB DEFAULT CHARSET=utf8mb4 COLLATE=utf8mb4_general_ci;

--
-- Dumping data for table `programmes`
--

INSERT INTO `programmes` (`ID`, `Department`, `Programme`, `Programmetype`, `Duration`, `RequiredCredits`, `Description`, `CreatedDate`) VALUES
(1, 1, 'Computer Science', 'BSc', NULL, NULL, NULL, '2025-12-07 16:09:06'),
(2, 1, 'Management Information Systems', 'BSc', NULL, NULL, NULL, '2025-12-07 16:09:06'),
(3, 2, 'Business Administration', 'BA', NULL, NULL, NULL, '2025-12-07 16:09:06'),
(4, 3, 'Electrical and Electronics Engineering', 'BSc', NULL, NULL, NULL, '2025-12-07 16:09:06'),
(5, 3, 'Mechanical Engineering', 'BSc', NULL, NULL, NULL, '2025-12-07 16:09:06'),
(6, 1, 'Hardware', 'BSc', NULL, NULL, NULL, '2025-12-07 16:09:06'),
(8, 1, 'Machatronics', 'BSc', NULL, NULL, NULL, '2025-12-07 16:09:06');

-- --------------------------------------------------------

--
-- Table structure for table `students`
--

CREATE TABLE `students` (
  `student_id` int(11) NOT NULL,
  `MatriculationNumber` varchar(50) NOT NULL,
  `level` int(11) NOT NULL COMMENT '100, 200, 300, 400, 500, 600, 700',
  `programmeofstudy` int(11) NOT NULL,
  `EnrollmentDate` date NOT NULL,
  `GPA` decimal(3,2) DEFAULT 0.00,
  `TotalCreditsCompleted` int(11) DEFAULT 0,
  `StudentStatus` varchar(20) DEFAULT 'Active' COMMENT 'Active, Graduated, Suspended, Withdrawn'
) ENGINE=InnoDB DEFAULT CHARSET=utf8mb4 COLLATE=utf8mb4_general_ci;

--
-- Dumping data for table `students`
--

INSERT INTO `students` (`student_id`, `MatriculationNumber`, `level`, `programmeofstudy`, `EnrollmentDate`, `GPA`, `TotalCreditsCompleted`, `StudentStatus`) VALUES
(8, 'AS2024999', 200, 1, '2024-09-01', 3.50, 12, 'Active'),
(10, 'AS2024001', 100, 1, '2024-09-01', 0.00, 0, 'Active'),
(11, 'AS2024002', 200, 1, '2023-09-01', 3.45, 36, 'Active'),
(12, 'AS2024003', 100, 1, '2024-09-01', 0.00, 0, 'Active'),
(23, '2345232', 400, 1, '2025-12-07', 0.00, 0, 'Active');

-- --------------------------------------------------------

--
-- Table structure for table `transcripts`
--

CREATE TABLE `transcripts` (
  `TranscriptID` int(11) NOT NULL,
  `StudentID` int(11) NOT NULL,
  `GeneratedDate` datetime DEFAULT current_timestamp(),
  `GPA` decimal(3,2) DEFAULT NULL,
  `TotalCredits` int(11) DEFAULT NULL,
  `CompletedCredits` int(11) DEFAULT NULL,
  `CurrentLevel` int(11) DEFAULT NULL,
  `TranscriptStatus` varchar(20) DEFAULT NULL COMMENT 'In Progress, Graduated',
  `TranscriptPath` varchar(500) DEFAULT NULL COMMENT 'File path if saved as PDF'
) ENGINE=InnoDB DEFAULT CHARSET=utf8mb4 COLLATE=utf8mb4_general_ci;

-- --------------------------------------------------------

--
-- Table structure for table `users`
--

CREATE TABLE `users` (
  `ID` int(11) NOT NULL,
  `FirstName` varchar(100) NOT NULL,
  `LastName` varchar(100) NOT NULL,
  `Email` varchar(100) NOT NULL,
  `Password` varchar(100) NOT NULL,
  `PhoneNumber` varchar(20) DEFAULT NULL,
  `Address` varchar(300) DEFAULT NULL,
  `DateOfBirth` date DEFAULT NULL,
  `IsActive` tinyint(1) DEFAULT 1,
  `CreatedDate` datetime DEFAULT current_timestamp(),
  `Role` int(11) DEFAULT NULL
) ENGINE=InnoDB DEFAULT CHARSET=utf8mb4 COLLATE=utf8mb4_general_ci;

--
-- Dumping data for table `users`
--

INSERT INTO `users` (`ID`, `FirstName`, `LastName`, `Email`, `Password`, `PhoneNumber`, `Address`, `DateOfBirth`, `IsActive`, `CreatedDate`, `Role`) VALUES
(1, 'John', 'Doe', 'john@ashesi.edu.gh', 'password123', NULL, NULL, NULL, 1, '2025-12-07 16:09:06', 1),
(2, 'Admin', 'User', 'admin@example.com', 'pass', NULL, NULL, NULL, 1, '2025-12-07 16:09:06', 1),
(3, 'Admin', 'User', 'admin@ashesi.edu.gh', 'admin123', NULL, NULL, NULL, 1, '2025-12-07 16:09:06', 1),
(4, 'John', 'Doe', 'john.doe@ashesi.edu.gh', 'password123', NULL, NULL, NULL, 1, '2025-12-07 16:09:06', 2),
(6, 'System', 'Administrator', 'admin1@ashesi.edu.gh', 'admin123', '0501234567', 'Ashesi University', '1980-01-01', 1, '2025-12-07 18:00:05', 3),
(7, 'Dr. John', 'Smith', 'faculty@ashesi.edu.gh', 'faculty123', '0507654321', 'Berekuso', '1975-05-15', 1, '2025-12-07 18:00:05', 2),
(8, 'Jane', 'Doe', 'student@ashesi.edu.gh', 'student123', '0509876543', 'Accra', '2003-08-20', 1, '2025-12-07 18:00:05', 1),
(9, 'Nana', 'Akua', 'akua@gmail.com', 'akua123', '0244038400', 'Accra, Ghana', '1990-12-01', 1, '2025-12-07 18:41:53', 2),
(10, 'Alice', 'Johnson', 'alice.johnson@ashesi.edu.gh', 'student123', '0241234567', '123 Campus Road, Berekuso', '2005-03-15', 1, '2025-12-07 18:54:14', 1),
(11, 'Bob', 'Smith', 'bob.smith@ashesi.edu.gh', 'student123', '0245678901', '456 University Ave, Berekuso', '2004-07-22', 1, '2025-12-07 18:54:14', 1),
(12, 'Carol', 'Williams', 'carol.williams@ashesi.edu.gh', 'student123', '0248765432', '789 College Street, Berekuso', '2005-11-10', 1, '2025-12-07 18:54:14', 1),
(13, 'Dr. Jane', 'Williams', 'jane.williams@ashesi.edu.gh', 'faculty123', '0242345678', '101 Faculty Housing, Berekuso', '1975-05-20', 1, '2025-12-07 18:54:14', 2),
(14, 'Prof. Michael', 'Brown', 'michael.brown@ashesi.edu.gh', 'faculty123', '0243456789', '102 Faculty Housing, Berekuso', '1970-08-15', 1, '2025-12-07 18:54:14', 2),
(21, 'John', 'Smith', 'john.smith@ashesi.edu.gh', 'student123', '0501112222', 'Tema', '2003-03-15', 1, '2025-12-07 19:00:14', 1),
(23, 'Ama', 'Baah', 'ama@gmail.com', 'ama123', '0244032345', 'Accra', '2025-12-07', 1, '2025-12-07 19:12:33', 1);

--
-- Indexes for dumped tables
--

--
-- Indexes for table `academic_years`
--
ALTER TABLE `academic_years`
  ADD PRIMARY KEY (`AcademicYearID`),
  ADD UNIQUE KEY `unique_year` (`YearLabel`);

--
-- Indexes for table `audit_log`
--
ALTER TABLE `audit_log`
  ADD PRIMARY KEY (`LogID`),
  ADD KEY `UserID` (`UserID`);

--
-- Indexes for table `courses`
--
ALTER TABLE `courses`
  ADD PRIMARY KEY (`ID`),
  ADD UNIQUE KEY `CourseCode` (`CourseCode`),
  ADD KEY `Programme` (`Programme`);

--
-- Indexes for table `course_assignments`
--
ALTER TABLE `course_assignments`
  ADD PRIMARY KEY (`AssignmentID`),
  ADD UNIQUE KEY `unique_assignment` (`FacultyID`,`CourseID`,`Semester`,`AcademicYear`),
  ADD KEY `CourseID` (`CourseID`);

--
-- Indexes for table `department`
--
ALTER TABLE `department`
  ADD PRIMARY KEY (`ID`);

--
-- Indexes for table `enrollments`
--
ALTER TABLE `enrollments`
  ADD PRIMARY KEY (`EnrollmentID`),
  ADD UNIQUE KEY `unique_enrollment` (`StudentID`,`CourseID`,`Semester`,`AcademicYear`),
  ADD KEY `CourseID` (`CourseID`);

--
-- Indexes for table `fees`
--
ALTER TABLE `fees`
  ADD PRIMARY KEY (`FeeID`),
  ADD KEY `StudentID` (`StudentID`);

--
-- Indexes for table `grades`
--
ALTER TABLE `grades`
  ADD PRIMARY KEY (`GradeID`),
  ADD UNIQUE KEY `unique_grade` (`StudentID`,`CourseID`,`Semester`,`AcademicYear`),
  ADD KEY `CourseID` (`CourseID`),
  ADD KEY `FacultyID` (`FacultyID`);

--
-- Indexes for table `lecturers`
--
ALTER TABLE `lecturers`
  ADD PRIMARY KEY (`StaffID`),
  ADD UNIQUE KEY `StaffNumber` (`StaffNumber`),
  ADD KEY `department_id` (`department_id`);

--
-- Indexes for table `prerequisites`
--
ALTER TABLE `prerequisites`
  ADD PRIMARY KEY (`PrerequisiteID`),
  ADD UNIQUE KEY `unique_prerequisite` (`CourseID`,`PrerequisiteCourseID`),
  ADD KEY `PrerequisiteCourseID` (`PrerequisiteCourseID`);

--
-- Indexes for table `programmes`
--
ALTER TABLE `programmes`
  ADD PRIMARY KEY (`ID`),
  ADD KEY `Department` (`Department`);

--
-- Indexes for table `students`
--
ALTER TABLE `students`
  ADD PRIMARY KEY (`student_id`),
  ADD UNIQUE KEY `MatriculationNumber` (`MatriculationNumber`),
  ADD KEY `programmeofstudy` (`programmeofstudy`);

--
-- Indexes for table `transcripts`
--
ALTER TABLE `transcripts`
  ADD PRIMARY KEY (`TranscriptID`),
  ADD KEY `StudentID` (`StudentID`);

--
-- Indexes for table `users`
--
ALTER TABLE `users`
  ADD PRIMARY KEY (`ID`),
  ADD UNIQUE KEY `Email` (`Email`);

--
-- AUTO_INCREMENT for dumped tables
--

--
-- AUTO_INCREMENT for table `academic_years`
--
ALTER TABLE `academic_years`
  MODIFY `AcademicYearID` int(11) NOT NULL AUTO_INCREMENT, AUTO_INCREMENT=10;

--
-- AUTO_INCREMENT for table `audit_log`
--
ALTER TABLE `audit_log`
  MODIFY `LogID` int(11) NOT NULL AUTO_INCREMENT;

--
-- AUTO_INCREMENT for table `courses`
--
ALTER TABLE `courses`
  MODIFY `ID` int(11) NOT NULL AUTO_INCREMENT, AUTO_INCREMENT=14;

--
-- AUTO_INCREMENT for table `course_assignments`
--
ALTER TABLE `course_assignments`
  MODIFY `AssignmentID` int(11) NOT NULL AUTO_INCREMENT, AUTO_INCREMENT=19;

--
-- AUTO_INCREMENT for table `department`
--
ALTER TABLE `department`
  MODIFY `ID` int(11) NOT NULL AUTO_INCREMENT, AUTO_INCREMENT=15;

--
-- AUTO_INCREMENT for table `enrollments`
--
ALTER TABLE `enrollments`
  MODIFY `EnrollmentID` int(11) NOT NULL AUTO_INCREMENT, AUTO_INCREMENT=31;

--
-- AUTO_INCREMENT for table `fees`
--
ALTER TABLE `fees`
  MODIFY `FeeID` int(11) NOT NULL AUTO_INCREMENT, AUTO_INCREMENT=6;

--
-- AUTO_INCREMENT for table `grades`
--
ALTER TABLE `grades`
  MODIFY `GradeID` int(11) NOT NULL AUTO_INCREMENT, AUTO_INCREMENT=20;

--
-- AUTO_INCREMENT for table `prerequisites`
--
ALTER TABLE `prerequisites`
  MODIFY `PrerequisiteID` int(11) NOT NULL AUTO_INCREMENT;

--
-- AUTO_INCREMENT for table `programmes`
--
ALTER TABLE `programmes`
  MODIFY `ID` int(11) NOT NULL AUTO_INCREMENT, AUTO_INCREMENT=11;

--
-- AUTO_INCREMENT for table `transcripts`
--
ALTER TABLE `transcripts`
  MODIFY `TranscriptID` int(11) NOT NULL AUTO_INCREMENT;

--
-- AUTO_INCREMENT for table `users`
--
ALTER TABLE `users`
  MODIFY `ID` int(11) NOT NULL AUTO_INCREMENT, AUTO_INCREMENT=24;

--
-- Constraints for dumped tables
--

--
-- Constraints for table `audit_log`
--
ALTER TABLE `audit_log`
  ADD CONSTRAINT `audit_log_ibfk_1` FOREIGN KEY (`UserID`) REFERENCES `users` (`ID`);

--
-- Constraints for table `courses`
--
ALTER TABLE `courses`
  ADD CONSTRAINT `courses_ibfk_1` FOREIGN KEY (`Programme`) REFERENCES `programmes` (`ID`);

--
-- Constraints for table `course_assignments`
--
ALTER TABLE `course_assignments`
  ADD CONSTRAINT `course_assignments_ibfk_1` FOREIGN KEY (`FacultyID`) REFERENCES `lecturers` (`StaffID`),
  ADD CONSTRAINT `course_assignments_ibfk_2` FOREIGN KEY (`CourseID`) REFERENCES `courses` (`ID`);

--
-- Constraints for table `enrollments`
--
ALTER TABLE `enrollments`
  ADD CONSTRAINT `enrollments_ibfk_1` FOREIGN KEY (`StudentID`) REFERENCES `students` (`student_id`) ON DELETE CASCADE,
  ADD CONSTRAINT `enrollments_ibfk_2` FOREIGN KEY (`CourseID`) REFERENCES `courses` (`ID`);

--
-- Constraints for table `fees`
--
ALTER TABLE `fees`
  ADD CONSTRAINT `fees_ibfk_1` FOREIGN KEY (`StudentID`) REFERENCES `students` (`student_id`);

--
-- Constraints for table `grades`
--
ALTER TABLE `grades`
  ADD CONSTRAINT `grades_ibfk_1` FOREIGN KEY (`StudentID`) REFERENCES `students` (`student_id`),
  ADD CONSTRAINT `grades_ibfk_2` FOREIGN KEY (`CourseID`) REFERENCES `courses` (`ID`),
  ADD CONSTRAINT `grades_ibfk_3` FOREIGN KEY (`FacultyID`) REFERENCES `lecturers` (`StaffID`);

--
-- Constraints for table `lecturers`
--
ALTER TABLE `lecturers`
  ADD CONSTRAINT `lecturers_ibfk_1` FOREIGN KEY (`StaffID`) REFERENCES `users` (`ID`) ON DELETE CASCADE,
  ADD CONSTRAINT `lecturers_ibfk_2` FOREIGN KEY (`department_id`) REFERENCES `department` (`ID`);

--
-- Constraints for table `prerequisites`
--
ALTER TABLE `prerequisites`
  ADD CONSTRAINT `prerequisites_ibfk_1` FOREIGN KEY (`CourseID`) REFERENCES `courses` (`ID`),
  ADD CONSTRAINT `prerequisites_ibfk_2` FOREIGN KEY (`PrerequisiteCourseID`) REFERENCES `courses` (`ID`);

--
-- Constraints for table `programmes`
--
ALTER TABLE `programmes`
  ADD CONSTRAINT `programmes_ibfk_1` FOREIGN KEY (`Department`) REFERENCES `department` (`ID`);

--
-- Constraints for table `students`
--
ALTER TABLE `students`
  ADD CONSTRAINT `students_ibfk_1` FOREIGN KEY (`student_id`) REFERENCES `users` (`ID`) ON DELETE CASCADE,
  ADD CONSTRAINT `students_ibfk_2` FOREIGN KEY (`programmeofstudy`) REFERENCES `programmes` (`ID`);

--
-- Constraints for table `transcripts`
--
ALTER TABLE `transcripts`
  ADD CONSTRAINT `transcripts_ibfk_1` FOREIGN KEY (`StudentID`) REFERENCES `students` (`student_id`);
COMMIT;

/*!40101 SET CHARACTER_SET_CLIENT=@OLD_CHARACTER_SET_CLIENT */;
/*!40101 SET CHARACTER_SET_RESULTS=@OLD_CHARACTER_SET_RESULTS */;
/*!40101 SET COLLATION_CONNECTION=@OLD_COLLATION_CONNECTION */;
