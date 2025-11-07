#include <iostream>
#include <cstring>
using namespace std;

struct Student
{
    int id;
    char name[50];
    float cgpa;
};

// Linear Search
void linearSearch(Student students[], int n, int searchID)
{
    for (int i = 0; i < n; i++)
    {
        if (students[i].id == searchID)
        {
            cout << "Found (Linear): " << students[i].id << " "
                 << students[i].name << " " << students[i].cgpa << endl;
            return;
        }
    }
    cout << "Student not found!\n";
}

// Binary Search (array must be sorted by ID)
void binarySearch(Student students[], int n, int searchID)
{
    int low = 0, high = n - 1;
    while (low <= high)
    {
        int mid = (low + high) / 2;
        if (students[mid].id == searchID)
        {
            cout << "Found (Binary): " << students[mid].id << " "
                 << students[mid].name << " " << students[mid].cgpa << endl;
            return;
        }
        else if (students[mid].id < searchID)
            low = mid + 1;
        else
            high = mid - 1;
    }
    cout << "Student not found!\n";
}

// Simple sort by ID for binary search
void sortByID(Student students[], int n)
{
    for (int i = 0; i < n - 1; i++)
        for (int j = i + 1; j < n; j++)
            if (students[i].id > students[j].id)
                swap(students[i], students[j]);
}

int main()
{
    int n = 0, capacity = 2;
    Student *students = new Student[capacity];
    int choice;

    do
    {
        cout << "\n1. Add Student\n2. Display Students\n3. Linear Search by ID\n4. Binary Search by ID\n5. Exit\nChoice: ";
        cin >> choice;

        if (choice == 1)
        {
            if (n == capacity)
            {
                capacity *= 2;
                Student *temp = new Student[capacity];
                for (int i = 0; i < n; i++)
                    temp[i] = students[i];
                delete[] students;
                students = temp;
            }

            cout << "Enter ID, Name, CGPA: ";
            cin >> students[n].id >> students[n].name >> students[n].cgpa;
            n++;
        }
        else if (choice == 2)
        {
            cout << "\nID\tName\tCGPA\n";
            for (int i = 0; i < n; i++)
                cout << students[i].id << "\t" << students[i].name << "\t" << students[i].cgpa << endl;
        }
        else if (choice == 3)
        {
            int searchID;
            cout << "Enter ID to search: ";
            cin >> searchID;
            linearSearch(students, n, searchID);
        }
        else if (choice == 4)
        {
            sortByID(students, n);
            int searchID;
            cout << "Enter ID to search: ";
            cin >> searchID;
            binarySearch(students, n, searchID);
        }

    } while (choice != 5);

    delete[] students;
    return 0;
}
