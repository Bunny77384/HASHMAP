/*
Input:                          Input:
12345                           2345
Output:                         Output:
6                               5
*/
#include <iostream>

using namespace std;

int logic(int num)
{
    int sum=0;
    int fsum=0;
    while(num>0)
    {
        int rem=num%10;
        sum=sum+rem;
        num=num/10;
    }
    while(sum>0)
    {
        int rem = sum%10;
        fsum=fsum+rem;
        sum=sum/10;
    }
    return fsum;

}

int main()
{
    int num;
    cout<<"Enter the number:"<<endl;
    cin>>num;
    int res=logic(num);
    cout<<"The output is:"<<res<<endl;
    return 0;
}
