#include <iostream>
using namespace std;

void display(int arr[100], int *n)
{
    for (int i = 0; i < *n; i++)
    {
        cout << arr[i] << "\t";
    }
    cout << "\n";
}


void create(int a[100], int *n)
{
    cout << "Enter the " << *n << " array elements: " << endl;
    for (int i = 0; i < *n; i++)
    {
        cin >> a[i];
    }
}

void insert(int a[100], int *n)
{
    int el, pos;
    cout << "\nEnter the position in array where you want to insert new elements: ";
    cin >> pos;
    cout << "Enter the value of element: ";
    cin >> el;
    for (int i = *n - 1; i >= pos; i--)
    {
        a[i + 1] = a[i];
    }
    a[pos] = el;
    *n = *n + 1;
}
void remove(int a[100], int *n)
{
    int pos;
    cout << "Enter the index to remove elements: ";
    cin >> pos;
    for (int i = pos; i < *n - 1; i++)
    {
        a[i] = a[i + 1];
    }
    *n = *n - 1;
}
void modify(int a[100], int *n)
{
    int pos, val;
    cout << "Enter the position of value that you want to modify: ";
    cin >> pos;
    cout << "Enter the value: ";
    cin >> val;

    // modify the value of position
    a[pos] = val;
}

void traversal(int a[100], int *n){
    display(a, n);
}

void searching(int a[100], int *n){
    int k;
    cout << "enter the item to search: ";
    cin >> k;
    
    for(int i = 0; i < *n; i++) {
        if (a[i] == k) {
            cout << "Found at index: "<<i<<"";
            break; 
        }
    }
    cout << "Not Found\n";
}

void merge(int a[100], int b[100], int *m, int *n){
    int j = *n;
    cout << "Enter the "<< *m <<" elements: "<<endl;
    for(int i = 0; i < *m; i++) {
        // take second array element input
        cin >> b[i];
        // assign the element of second array to last index of first array
        a[j] = b[i];
        // increase the index of first array
        j++ ;
        
        // increase the size of original array( i.e. first array)
        *n = *n + 1;
    }

}

int main()
{

    int arr_first[100], arr_second[100], n, m;

    int choice;
    cout << "1: create\n2: Insert\n3: Remove \n4: Modify \n5: Traversal \n6: Search \n7: Merge ";
   
    do
    {
        cout <<"\n---- Enter your choice: ";
        cin >>choice;

        switch (choice)
        {
        case 1:
            // size of first array
            cout << "Enter the size of array A: ";
            cin >> n;

            // creation of array 
            cout << "\n--- array creation---\n";
            create(arr_first, &n);

            display(arr_first, &n);
            break;

        case 2:
            // insertion of new elements at required positions
            cout << "\n--- array Insertion---\n";
            insert(arr_first, &n);

            display(arr_first, &n);
            break;

        case 3:
            // deletion of existing element from array
            cout << "\n--- array Deletion---\n";
            remove(arr_first, &n);

            display(arr_first, &n);
            break;

        case 4:
            // modification of an array
            cout << "\n--- array Modification---\n";
            modify(arr_first, &n);

            display(arr_first, &n);
            break;

        case 5:
            // traversing of existing array
            cout << "\n--- array Traversing---\n";
            traversal(arr_first, &n);

            // display(arr_first, &n);
            break;

        case 6:
            // searching in the array
            cout << "\n--- array Searching---\n";
            searching(arr_first, &n);

            display(arr_first, &n);
            break;

        case 7:
            // size of second array;
            cout << "Enter the size of second array: ";
            cin >> m;
            // merging of any two existing arrays
            cout << "\n--- array Merging---\n";
            merge(arr_first, arr_second,  &m, &n);

            display(arr_first, &n);
            break;
        default:
            cout << "Invalid choices...";
            break;
        }
    }
     while (choice < 8);

    return 0;
}