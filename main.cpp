#include <iostream>
using namespace std;

const int SIZE = 10;
int A[SIZE];

// Function to fill the array
void fillArray(int A[], int size)
{
    cout << "Enter array items:" << endl;

    for (int i = 0; i < size; i++)
    {
        cout << "#" << i + 1 << ": ";
        cin >> A[i];
    }
}

// Function to print the array
void printArray(int A[], int size)
{
    for (int i = 0; i < size; i++)
    {
        cout << "#" << i + 1 << ": " << A[i] << endl;
    }
}

// Bubble Sort function
void bubbleSort(int A[], int size)
{
    int temp;

    for (int i = 0; i < size - 1; i++)
    {
        for (int j = 0; j < size - i - 1; j++)
        {
            if (A[j] > A[j + 1])
            {
                temp = A[j];
                A[j] = A[j + 1];
                A[j + 1] = temp;
            }
        }
    }
}

// Binary Search function
void binarySearch(int A[], int size)
{
    int value;

    cout << "\nEnter value to be searched: ";
    cin >> value;

    int low = 0;
    int high = size - 1;

    while (low <= high)
    {
        int mid = low + (high - low) / 2;

        if (A[mid] == value)
        {
            cout << "Item found at index #" << mid << endl;
            return;
        }

        if (A[mid] < value)
        {
            low = mid + 1;
        }
        else
        {
            high = mid - 1;
        }
    }

    cout << "Item not found." << endl;
}

int main()
{
    cout << "===== ARRAY SEARCH AND SORT PROGRAM =====\n\n";

    cout << "Filling array...\n";
    fillArray(A, SIZE);

    cout << "\nValues before sorting:\n";
    printArray(A, SIZE);

    cout << "\nSorting array using Bubble Sort...\n";
    bubbleSort(A, SIZE);

    cout << "\nValues after sorting:\n";
    printArray(A, SIZE);

    cout << "\nSearching for a value using Binary Search...\n";
    binarySearch(A, SIZE);

    cout << "\nProgram stopped.\n";

    return 0;
}
