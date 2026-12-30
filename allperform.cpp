#include <iostream>
using namespace std;

int main()
{
    int arr[100], n, choice, pos, value, found;

    cout << "Enter number of elements: ";
    cin >> n;

    cout << "Enter array elements: ";
    for(int i = 0; i < n; i++)
    {
        cin >> arr[i];
    }
    do
    {
        cout << "\n\n----- ARRAY OPERATIONS -----";
        cout << "\n1. Insertion";
        cout << "\n2. Deletion";
        cout << "\n3. Searching";
        cout << "\n4. Sorting";
        cout << "\n5. Updating";
        cout << "\n6. Displaying";
        cout << "\n7. Exit";

        cout << "\nEnter your choice: ";
        cin >> choice;

        switch(choice)
        {
            case 1:
                // Insertion
                if(n >= 100)
                {
                    cout << "Array is full!";
                    break;
                }

                cout << "Enter position: ";
                cin >> pos;

                if(pos < 1 || pos > n + 1)
                {
                    cout << "Invalid position!";
                    break;
                }

                cout << "Enter value: ";
                cin >> value;

                for(int i = n; i >= pos; i--)
                {
                    arr[i] = arr[i-1];
                }

                arr[pos-1] = value;
                n++;

                cout << "Element inserted successfully!";
                break;

            case 2:
                // Deletion
                cout << "Enter position to delete: ";
                cin >> pos;

                if(pos < 1 || pos > n)
                {
                    cout << "Invalid position!";
                    break;
                }

                for(int i = pos-1; i < n-1; i++)
                {
                    arr[i] = arr[i+1];
                }

                n--;

                cout << "Element deleted successfully!";
                break;

            case 3:
                // Searching
                cout << "Enter element to search: ";
                cin >> value;

                found = 0;

                for(int i = 0; i < n; i++)
                {
                    if(arr[i] == value)
                    {
                        cout << "Element found at position " << i+1;
                        found = 1;
                        break;.
                    }
                }

                if(found == 0)
                {
                    cout << "Element not found!";
                }
                break;

            case 4:
                // Sorting
                for(int i = 0; i < n; i++)
                {
                    for(int j = i+1; j < n; j++)
                    {
                        if(arr[i] > arr[j])
                        {
                            int temp = arr[i];
                            arr[i] = arr[j];
                            arr[j] = temp;
                        }
                    }
                }

                cout << "Array sorted in ascending order!";
                break;

            case 5:
                // Updating
                cout << "Enter position to update: ";
                cin >> pos;

                if(pos < 1 || pos > n)
                {
                    cout << "Invalid position!";
                    break;
                }

                cout << "Enter new value: ";
                cin >> value;

                arr[pos-1] = value;

                cout << "Element updated successfully!";
                break;

            case 6:
                // Displaying
                cout << "Array elements: ";

                for(int i = 0; i < n; i++)
                {
                    cout << arr[i] << " ";
                }
                break;

            case 7:
                cout << "Exiting program...";
                break;

            default:
                cout << "Invalid choice!";
        }

    } while(choice != 7);

    return 0;
}
