#include <iostream>
#include <iomanip>
#include <string>
using namespace std;

const int NUM_STUDENTS = 4;

// Struct untuk menyimpan data mahasiswa
struct studentType {
    string studentFName;
    string studentLName;
    int testScore;
    char grade;
};

// Fungsi-fungsi yang diminta
void readData(studentType students[], int size);
void assignGrade(studentType students[], int size);
int findHighestScore(studentType students[], int size);
void printHighestStudents(studentType students[], int size, int highestScore);
void printAll(studentType students[], int size);

int main() {
    studentType students[NUM_STUDENTS];
    int highestScore;

    readData(students, NUM_STUDENTS);
    assignGrade(students, NUM_STUDENTS);
    highestScore = findHighestScore(students, NUM_STUDENTS);

    cout << "\nList of students (Last, First, Score, Grade):\n";
    printAll(students, NUM_STUDENTS);

    cout << "\nHighest test score: " << highestScore << endl;
    cout << "Students with the highest score:\n";
    printHighestStudents(students, NUM_STUDENTS, highestScore);

    return 0;
}

// a. Baca data mahasiswa
void readData(studentType students[], int size) {
    for (int i = 0; i < size; i++) {
        cout << "Enter first name, last name, and test score for student " << i + 1 << ": ";
        cin >> students[i].studentFName >> students[i].studentLName >> students[i].testScore;
    }
}

// b. Tetapkan grade berdasarkan nilai
void assignGrade(studentType students[], int size) {
    for (int i = 0; i < size; i++) {
        int score = students[i].testScore;
        if (score >= 90)
            students[i].grade = 'A';
        else if (score >= 80)
            students[i].grade = 'B';
        else if (score >= 70)
            students[i].grade = 'C';
        else if (score >= 60)
            students[i].grade = 'D';
        else
            students[i].grade = 'F';
    }
}

// c. Cari nilai tertinggi
int findHighestScore(studentType students[], int size) {
    int highest = students[0].testScore;
    for (int i = 1; i < size; i++) {
        if (students[i].testScore > highest)
            highest = students[i].testScore;
    }
    return highest;
}

// d. Cetak nama mahasiswa dengan nilai tertinggi
void printHighestStudents(studentType students[], int size, int highestScore) {
    for (int i = 0; i < size; i++) {
        if (students[i].testScore == highestScore) {
            cout << students[i].studentLName << ", " << students[i].studentFName << endl;
        }
    }
}

// Cetak semua data mahasiswa
void printAll(studentType students[], int size) {
    cout << left;
    for (int i = 0; i < size; i++) {
        cout << setw(15) << students[i].studentLName + ","
             << setw(15) << students[i].studentFName
             << setw(10) << students[i].testScore
             << students[i].grade << endl;
    }
}
