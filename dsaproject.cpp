#include <iostream>
#include <string>
using namespace std;

int main() {
    int roll[50], marks[50], n, choice;
    string name[50];

    cout << "Enter number of students: ";
    cin >> n;

    for(int i = 0; i < n; i++) {
        cout << "\nEnter Name: ";
        cin >> name[i];

        cout << "Enter Roll No: ";
        cin >> roll[i];

        cout << "Enter Marks: ";
        cin >> marks[i];
    }

    do {
        cout << "\n1. Display Results";
        cout << "\n2. Sort Results";
        cout << "\n3. Search Student";
        cout << "\n4. Exit";
        cout << "\nEnter choice: ";
        cin >> choice;

        switch(choice) {

        case 1:
            cout << "\nName\tRoll\tMarks\n";
            for(int i = 0; i < n; i++)
                cout << name[i] << "\t"
                     << roll[i] << "\t"
                     << marks[i] << endl;
            break;

        case 2:
            for(int i = 0; i < n-1; i++)
                for(int j = 0; j < n-i-1; j++)
                    if(marks[j] < marks[j+1]) {
                        swap(marks[j], marks[j+1]);
                        swap(roll[j], roll[j+1]);
                        swap(name[j], name[j+1]);
                    }

            cout << "\nSorted Results:\n";
            for(int i = 0; i < n; i++)
                cout << name[i] << " "
                     << roll[i] << " "
                     << marks[i] << endl;
            break;

        case 3: {
            for(int i = 0; i < n-1; i++)
                for(int j = 0; j < n-i-1; j++)
                    if(roll[j] > roll[j+1]) {
                        swap(roll[j], roll[j+1]);
                        swap(marks[j], marks[j+1]);
                        swap(name[j], name[j+1]);
                    }

            int key, low = 0, high = n-1;
            cout << "Enter Roll No: ";
            cin >> key;

            bool found = false;

            while(low <= high) {
                int mid = (low + high)/2;

                if(roll[mid] == key) {
                    cout << "\nStudent Found!";
                    cout << "\nName: " << name[mid];
                    cout << "\nRoll: " << roll[mid];
                    cout << "\nMarks: " << marks[mid];
                    found = true;
                    break;
                }
                else if(roll[mid] < key)
                    low = mid+1;
                else
                    high = mid-1;
            }

            if(!found)
                cout << "Student Not Found!";
            break;
        }

        case 4:
            cout << "Thank You!";
            break;

        default:
            cout << "Invalid Choice!";
        }

    } while(choice != 4);

    return 0;
}
