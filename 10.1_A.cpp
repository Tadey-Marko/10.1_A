// Умова (ЛР 10.1, рівень А, варіант 3): вивести прізвища студентів
// без трійок та обчислити кількість студентів з оцінкою 5 з фізики.
#include <iostream>
#include "student_data.h"
using namespace std;

int main() {
    int n = readNumber("Number of students (1..100): ", 1, 100);
    if (n < 1) return 0;

    Student* students = new Student[n];
    for (int i = 0; i < n; ++i) {
        cout << "\nStudent " << i + 1 << ":\n";
        students[i] = inputStudent();
    }

    printStudents(students, n);
    cout << "\nStudents without threes:\n";
    bool found = false;
    for (int i = 0; i < n; ++i) {
        if (withoutThrees(students[i])) {
            cout << students[i].surname << '\n';
            found = true;
        }
    }
    if (!found) cout << "None\n";
    cout << "Physics grade 5 count: " << countPhysicsFives(students, n) << '\n';

    delete[] students;
    return 0;
}
