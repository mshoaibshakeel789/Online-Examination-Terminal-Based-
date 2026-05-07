#include <iostream>
#include <vector>
#include <string>
#include <ctime>
#include <iomanip>
#include <thread>
#include <atomic>
#include <random>
#include <limits>
#include <mutex>

using namespace std;

constexpr int PASSING_SCORE = 6;
constexpr int TIME_LIMIT = 60;

mutex coutMutex;

struct Question {
    string questionText;
    vector<string> options;
    int correctOption;
};

// Function to display the countdown timer
void displayTimer(atomic<bool>& running, int timeLimit) {
    int secondsLeft = timeLimit;
    while (running && secondsLeft > 0) {
        int minutes = secondsLeft / 60;
        int seconds = secondsLeft % 60;
        {
            lock_guard<mutex> lock(coutMutex);
            cout << "\rTime Remaining: " << setw(2) << minutes << "m "
                << setw(2) << seconds << "s " << flush;
        }
        this_thread::sleep_for(chrono::seconds(1));
        --secondsLeft;
    }
    {
        lock_guard<mutex> lock(coutMutex);
        if (secondsLeft <= 0) {
            cout << "\rTime's up!                           " << endl;
        }
    }
}

int askQuestion(const Question& q) {
    int answer = -1;
    while (true) {
        cout << q.questionText << "\n";
        for (size_t i = 0; i < q.options.size(); ++i) {
            cout << i + 1 << ". " << q.options[i] << "\n";
        }
        cout << "Your answer (1-" << q.options.size() << "): ";
        if (cin >> answer && answer >= 1 && answer <= static_cast<int>(q.options.size())) {
            return answer - 1;
        }
        cout << "Invalid input. Please enter a number between 1 and "
            << q.options.size() << ".\n";
        cin.clear();
        cin.ignore(numeric_limits<streamsize>::max(), '\n');
    }
}

int main() {
    cout << "M.Shoaib Shakeel\t2023F-BIT-010"<<endl;
    cout << "Ahmed Yasin\t\t2023F-BIT-014\n";
    cout << "Syed Maaz Ahmed\t\t2023F-BIT-023\n";
    cout << "Syed Mubashir Ali\t2023F-BIT-024\n";
    cout << "\n\t\t\t\t\tWelcome to the Online Examination System\n";
    cout << "\t\t\t\t\t----------------------------------------\n";
    cout << "Please enter your name: ";
    string name;
    getline(cin, name);
    cout << "Please enter your roll number: ";
    string rollNo;
    getline(cin, rollNo);

    // List of questions for the exam
    vector<Question> questions = {
        {"Which algorithm is used for arranging element in ascending order?", {"Insertion", "Searching", "Sorting"}, 2},
        {"Which language is used for system programming?", {"Python", "C++", "HTML"}, 1},
        {"What is 2 + 2?", {"3", "4", "5"}, 1},
        {"Which programming language is this project written in?", {"C++", "C#", "Javascript"}, 0},
        {"Which is the most used data structure?", {"Stack", "Link List", "Array"}, 2},
        {"What is the boiling point of water in Celsius?", {"90", "100", "110"}, 1},
        {"Which data structure uses LIFO?", {"Queue", "Stack", "Array"}, 1},
        {"What is the result of 3 * 3?", {"6", "9", "12"}, 1},
        {"What is the square root of 16?", {"2", "3", "4"}, 2},
        {"Which company created the C++ language?", {"Microsoft", "AT&T", "Google"}, 1},
    };

    // Randomly shuffle the questions
    random_device rd;
    mt19937 rng(rd());
    shuffle(questions.begin(), questions.end(), rng);

    int score = 0;
    atomic<bool> timerRunning(true);

    // Start the countdown timer
    thread timerThread(displayTimer, ref(timerRunning), TIME_LIMIT);

    time_t startTime = time(nullptr);

    cout << "\nThe exam has started! You have "
        << TIME_LIMIT / 60 << " minutes to complete "
        << questions.size() << " questions.\n\n";

    // Iterate through the questions
    for (size_t i = 0; i < questions.size(); ++i) {
        if (difftime(time(nullptr), startTime) > TIME_LIMIT) {
            cout << "\nTime's up!\n";
            break;
        }

        cout << "Question " << i + 1 << ":\n";
        int answer = askQuestion(questions[i]);

        if (answer == questions[i].correctOption) {
            ++score;
        }
        cout << "\n";
    }

    timerRunning = false;
    timerThread.join();

    int timeTaken = difftime(time(nullptr), startTime);

    cout << "\n---------------------------------------\n";
    cout << "Exam Results\n";
    cout << "---------------------------------------\n";
    cout << "Name        : " << name << "\n";
    cout << "Roll Number : " << rollNo << "\n";
    cout << "Score       : " << score << " / " << questions.size() << "\n";
    cout << "Time Taken  : " << timeTaken / 60 << " minutes and "
        << timeTaken % 60 << " seconds\n";
    cout << "Result      : " << (score >= PASSING_SCORE ? "Pass" : "Fail") << "\n";
    cout << "---------------------------------------\n";

    cout << "Thank you for taking the exam!\n";
    return 0;
}

