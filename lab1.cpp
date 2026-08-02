#include <iostream>
using namespace std;

class Student
{
    int marks[100], n;

public:
     void selectionSort();
       void readMarks();
    void bubbleSort();
    void displayMarks();
};

void Student::readMarks()
{
    cout << "Enter the number of students: ";
    cin >> n;

    cout << "Enter the marks of students:\n";
    for (int i = 0; i < n; i++)
    {
        cout << "Student " << i + 1 << ": ";
        cin >> marks[i];
    }
}
void Student::bubbleSort()
{
    for (int i = 0; i < n - 1; i++)
       {
      for (int j = 0; j < n - i - 1; j++)
       {
          if (marks[j] > marks[j + 1])
          {
               int temp = marks[j];
     marks[j] = marks[j + 1];
               marks[j + 1] = temp;
        }
     }
  }

    cout << "\nMarks sorted successfully.\n";
}
void Student::selectionSort()
{
    int i, j, first, temp;

    for (i = 0; i < n - 1; i++)
    {
        first = i;

        for (j = i + 1; j < n; j++)
        {
            if (marks[j] < marks[first])
            {
                first = j;
            }
        }

        temp = marks[i];
        marks[i] = marks[first];
        marks[first] = temp;
    }

    cout << "\nMarks sorted successfully.\n";
}

  void Student::displayMarks()
{  cout << "\nsorted marks: ";
  for(int i = 0; i < n; i++)
   {
      cout << "\t" << marks[i];
   }
}


 int main()
{
    Student s;
    int n, key, choice;
    do
    {
    cout << "1. Read Marks\n";
     cout << "2. Bubble Sort\n";
     cout << "3. Display Marks\n";
     cout << "4. top 5 score\n";
       cout << "5. Selection Sort\n";
    cout << "6. Exit\n";
      cout << "Enter your choice: ";
      cin >> choice;

        
         switch (choice)
        {
            case 1:
                s.readMarks();
                break;

            case 2:
                s.bubbleSort();
                break;

            case 3:
                s.displayMarks();
                break;
           
           case 5:
                   s.selectionSort();
                   
            case 4:
                cout << "Exiting Program...\n";
                break;

            default:
                cout << "Invalid choice!\n";
        }

    } while (choice != 4);

    return 0;
}
