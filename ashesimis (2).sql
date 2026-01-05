-- phpMyAdmin SQL Dump
-- version 5.2.1
-- https://www.phpmyadmin.net/
--
-- Host: 127.0.0.1
-- Generation Time: Dec 07, 2025 at 04:33 PM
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
-- Table structure for table `courses`
--

CREATE TABLE `courses` (
  `ID` int(11) NOT NULL,
  `Programme` int(11) NOT NULL,
  `Level` int(11) NOT NULL,
  `Semester` varchar(100) NOT NULL,
  `CourseCode` varchar(50) NOT NULL,
  `CourseTitle` varchar(300) NOT NULL,
  `CourseCredit` int(11) NOT NULL
) ENGINE=InnoDB DEFAULT CHARSET=utf8mb4 COLLATE=utf8mb4_general_ci;

--
-- Dumping data for table `courses`
--

INSERT INTO `courses` (`ID`, `Programme`, `Level`, `Semester`, `CourseCode`, `CourseTitle`, `CourseCredit`) VALUES
(1, 1, 100, 'First Semester', 'CS 111', 'Introduction to Computer Science', 3),
(2, 1, 100, 'First Semester', 'MATH 121', 'Calculus I', 4),
(3, 1, 100, 'Second Semester', 'CS 112', 'Data Structures and Algorithms', 3),
(4, 1, 200, 'First Semester', 'CS 221', 'Object-Oriented Programming', 3),
(5, 1, 200, 'Second Semester', 'CS 222', 'Database Systems', 3),
(6, 2, 100, 'First Semester', 'MIS 111', 'Introduction to MIS', 3),
(8, 2, 200, 'Second Semester', '2345', 'Law', 1),
(10, 1, 400, 'Second Semester', '989', 'Intermediate Computer Programming', 2),
(11, 1, 400, 'Second Semester', '1223', 'Data Structures', 2),
(13, 8, 400, 'First Semester', '9909', 'Tilapia', 1);

-- --------------------------------------------------------

--
-- Table structure for table `department`
--

CREATE TABLE `department` (
  `ID` int(11) NOT NULL,
  `Department` varchar(200) NOT NULL
) ENGINE=InnoDB DEFAULT CHARSET=utf8mb4 COLLATE=utf8mb4_general_ci;

--
-- Dumping data for table `department`
--

INSERT INTO `department` (`ID`, `Department`) VALUES
(1, 'Computer Science'),
(2, 'Business Administration'),
(3, 'Engineering'),
(4, 'Department of Computer Science and Information Systems'),
(5, 'Department of Business Administration'),
(6, 'Department of Engineering'),
(7, 'Department of Humanities and Social Sciences'),
(8, 'Department Of Dance'),
(11, 'Department of Defence'),
(14, 'Department of Sam');

-- --------------------------------------------------------

--
-- Table structure for table `programmes`
--

CREATE TABLE `programmes` (
  `ID` int(11) NOT NULL,
  `Department` int(11) NOT NULL,
  `Programme` varchar(200) NOT NULL,
  `Programmetype` varchar(50) NOT NULL
) ENGINE=InnoDB DEFAULT CHARSET=utf8mb4 COLLATE=utf8mb4_general_ci;

--
-- Dumping data for table `programmes`
--

INSERT INTO `programmes` (`ID`, `Department`, `Programme`, `Programmetype`) VALUES
(1, 1, 'Computer Science', 'BSc'),
(2, 1, 'Management Information Systems', 'BSc'),
(3, 2, 'Business Administration', 'BA'),
(4, 3, 'Electrical and Electronics Engineering', 'BSc'),
(5, 3, 'Mechanical Engineering', 'BSc'),
(6, 1, 'Hardware', 'BSc'),
(8, 1, 'Machatronics', 'BSc');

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
  `Role` int(11) DEFAULT NULL
) ENGINE=InnoDB DEFAULT CHARSET=utf8mb4 COLLATE=utf8mb4_general_ci;

--
-- Dumping data for table `users`
--

INSERT INTO `users` (`ID`, `FirstName`, `LastName`, `Email`, `Password`, `Role`) VALUES
(1, 'John', 'Doe', 'john@ashesi.edu.gh', 'password123', 1),
(2, 'Admin', 'User', 'admin@example.com', 'pass', 1),
(3, 'Admin', 'User', 'admin@ashesi.edu.gh', 'admin123', 1),
(4, 'John', 'Doe', 'john.doe@ashesi.edu.gh', 'password123', 2);

--
-- Indexes for dumped tables
--

--
-- Indexes for table `courses`
--
ALTER TABLE `courses`
  ADD PRIMARY KEY (`ID`),
  ADD UNIQUE KEY `CourseCode` (`CourseCode`),
  ADD KEY `Programme` (`Programme`);

--
-- Indexes for table `department`
--
ALTER TABLE `department`
  ADD PRIMARY KEY (`ID`);

--
-- Indexes for table `programmes`
--
ALTER TABLE `programmes`
  ADD PRIMARY KEY (`ID`),
  ADD KEY `Department` (`Department`);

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
-- AUTO_INCREMENT for table `courses`
--
ALTER TABLE `courses`
  MODIFY `ID` int(11) NOT NULL AUTO_INCREMENT, AUTO_INCREMENT=14;

--
-- AUTO_INCREMENT for table `department`
--
ALTER TABLE `department`
  MODIFY `ID` int(11) NOT NULL AUTO_INCREMENT, AUTO_INCREMENT=15;

--
-- AUTO_INCREMENT for table `programmes`
--
ALTER TABLE `programmes`
  MODIFY `ID` int(11) NOT NULL AUTO_INCREMENT, AUTO_INCREMENT=11;

--
-- AUTO_INCREMENT for table `users`
--
ALTER TABLE `users`
  MODIFY `ID` int(11) NOT NULL AUTO_INCREMENT, AUTO_INCREMENT=5;

--
-- Constraints for dumped tables
--

--
-- Constraints for table `courses`
--
ALTER TABLE `courses`
  ADD CONSTRAINT `courses_ibfk_1` FOREIGN KEY (`Programme`) REFERENCES `programmes` (`ID`);

--
-- Constraints for table `programmes`
--
ALTER TABLE `programmes`
  ADD CONSTRAINT `programmes_ibfk_1` FOREIGN KEY (`Department`) REFERENCES `department` (`ID`);
COMMIT;

/*!40101 SET CHARACTER_SET_CLIENT=@OLD_CHARACTER_SET_CLIENT */;
/*!40101 SET CHARACTER_SET_RESULTS=@OLD_CHARACTER_SET_RESULTS */;
/*!40101 SET COLLATION_CONNECTION=@OLD_COLLATION_CONNECTION */;
