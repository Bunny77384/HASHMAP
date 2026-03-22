/*
Sort the numbers in ascending order
and count the number if position changed*/
/*
Logic:
Take two arrays and one is filled with elements and the other as empty
Step 1: Copy the array 1 element to the array 2 element
Step 2: use bubble sort technique
Step 3: to check the count of position use the != operater among two arrays*/
#include <iostream>
using namespace std;

void alternate(int arr[], int n)
{
    for(int i = 0; i + 1 < n; i += 2)
    {
        swap(arr[i], arr[i + 1]);
    }
}

int main()
{
    int arr[5] = {1,2,3,4,5};

    cout << "Array before swapping: ";
    for(int i = 0; i < 5; i++)
        cout << arr[i] << " ";

    alternate(arr, 5);

    cout << "\nArray after swapping alternate elements: ";
    for(int i = 0; i < 5; i++)
        cout << arr[i] << " ";

    return 0;
}

/*int sorting(int arr1[], int arr2[], int n)
{
    int count=0;
    for(int i =0; i<n; i++)
    {
        arr1[i]=arr2[i];
    }
    for(int i =0; i<n; i++)
    {
        for(int j = i+1; j<n-i-1;j++)
        {
            if(arr1[j]>arr1[j+1])
            {
                int temp=arr1[j];
                arr1[j]=arr1[j+1];
                arr1[j+1]=temp;
            }
        }
    }
    for(int i =0; i<n; i++)
    {
        if(arr1[i]!=arr2[i])
        {
            count++;
        }
    }
    return count;
}

int main()
{
    int arr1[5]={99,-9,7,77,18};
    int arr2[5];
    int res=sorting(arr1,arr2,5);
    cout<<"The result is:"<<res<<endl;
    return 0;
}*/

