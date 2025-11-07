#include <iostream>
#include <cstring>
#include <cstdlib> // for malloc(), realloc(), free()
using namespace std;

struct Student
{
    int id;
    char name[50];
    float cgpa;
};

// Function to perform Selection Sort by CGPA (Ascending)
void selectionSortByCGPA(Student *students, int n)
{
    for (int i = 0; i < n - 1; i++)
    {
        int minIndex = i;
        for (int j = i + 1; j < n; j++)
        {
            if (students[j].cgpa < students[minIndex].cgpa)
                minIndex = j;
        }
        swap(students[i],students[minIndex]);
    }
    cout << "Students sorted by CGPA (Ascending).\n";
}

int main()
{
    int n = 0, capacity = 2;
    Student *students = (Student *)malloc(capacity * sizeof(Student)); // dynamically allocate memory

    int choice;
    do
    {
        cout << "\n1. Add Student\n2. Display Students\n3. Sort by CGPA (Selection Sort)\n4. Exit\nChoice: ";
        cin >> choice;

        if (choice == 1)
        {
            if (n == capacity)
            {
                capacity *= 2;
                students = (Student *)realloc(students, capacity * sizeof(Student));
                if (students == NULL)
                {
                    cout << "Memory reallocation failed!\n";
                    return 1;
                }
            }

            cout << "Enter ID, Name, CGPA: ";
            cin >> students[n].id >> students[n].name >> students[n].cgpa;
            n++;
        }
        else if (choice == 2)
        {
            if (n == 0)
                cout << "No student records available!\n";
            else
            {
                cout << "\nID\tName\tCGPA\n";
                for (int i = 0; i < n; i++)
                    cout << students[i].id << "\t" << students[i].name << "\t" << students[i].cgpa << endl;
            }
        }
        else if (choice == 3)
        {
            if (n == 0)
                cout << "No students to sort!\n";
            else
                selectionSortByCGPA(students, n);
        }

    } while (choice != 4);

    free(students); // free dynamically allocated memory
    return 0;
}
