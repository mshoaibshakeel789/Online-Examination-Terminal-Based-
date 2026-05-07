🧑‍💻 Online Examination System (C++)

📌 Description:

A terminal-based Online Examination System developed in C++ that simulates a real-time quiz/exam environment. The application allows users to take a timed multiple-choice examination with randomized questions, automatic score calculation, and result generation.

The project demonstrates the implementation of Object-Oriented Programming (OOP) concepts, multithreading, timers, data structures, and input validation in C++.

🚀 Features:

📝 Multiple-choice question system, 
⏳ Real-time countdown timer using multithreading, 
🔀 Randomized question order for each attempt, 
✅ Automatic answer checking and score calculation, 
📊 Final result generation (Pass/Fail), 
🛡 Input validation for secure and stable interaction, 
👨‍🎓 Candidate information handling (Name & Roll Number), 
⚡ Console-based lightweight execution

🧠 Core Concepts Used:

Object-Oriented Programming (OOP), 
Vectors & Data Structures, 
Multithreading (std::thread, 
Atomic variables (std::atomic), 
Randomization using Mersenne Twister (mt19937), 
Time management using <ctime> and <chrono>, 
Mutex synchronization for safe console output, 

🛠 Tech Stack: 

Language: C++; 

Libraries Used:
iostream, 
vector, 
thread, 
atomic, 
mutex, 
random, 
iomanip

▶️ How to Run:

1️⃣ Clone the repository

git clone https://github.com/yourusername/online-examination-system.git
cd online-examination-system

2️⃣ Compile the program Using g++

g++ main.cpp -o exam_system -pthread

3️⃣ Run the application

Windows
exam_system.exe
Linux / macOS
./exam_system

📂 Project Structure

├── main.cpp       # Main source code
├── README.md      # Documentation

🧪 System Workflow

User enters:
Name, 
Roll Number. 

Exam begins with:
Randomized questions, 
Countdown timer, 
User answers all MCQs within the time limit.

System displays:
Score, 
Time taken, 
Pass/Fail status.

⚙️ Functional Highlights

⏳ Countdown Timer

The system uses a separate thread to continuously display the remaining examination time without interrupting user interaction.

🔀 Question Randomization

Questions are shuffled using:

shuffle(questions.begin(), questions.end(), rng);

This ensures a different exam sequence for every attempt.

🛡 Input Validation

The program prevents invalid option selection and ensures smooth user interaction by validating all numeric inputs.

📸 Example Output

Welcome to the Online Examination System

Please enter your name:

Please enter your roll number:

The exam has started!

Question 1:
Which language is used for system programming?

1. Python
2. C++
3. HTML

Your answer:

🔮 Future Improvements

Add file/database-based question storage

Admin panel for managing questions

GUI version using Qt or C# Windows Forms

User authentication system

Result history tracking

Difficulty levels

Negative marking system

👨‍💻 Authors

Muhammad Shoaib Shakeel

📚 Learning Outcomes

This project helped strengthen concepts in:

Data Structures & Algorithms

Multithreading in C++

Console application development

Problem-solving & logic building

Software design and user interaction
