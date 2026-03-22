#include <iostream>
using namespace std;

bool intersection(int arr[], int brr[], int n)
{
    bool found = false;

    for(int i = 0; i < n; i++)
    {
        for(int j = 0; j < n; j++)
        {
            if(arr[i] == brr[j])
            {
                cout << "Intersection value is: " << arr[i] << endl;
                found = true;
                break;
            }
        }
    }
    return found;
}

int main()
{
    int arr[5] = {1,2,3,4,5};
    int brr[5] = {2,4,6,8,10};

    if(intersection(arr, brr, 5))
        cout << "Intersection is present" << endl;
    else
        cout << "Intersection is absent" << endl;

    return 0;
}
