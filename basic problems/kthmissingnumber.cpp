#include<iostream>
using namespace std;
int main()
{
    int arr[] = { 1 , 1 , 1 , 3 , 6 ,6 };
    int n = 6;
    int start = 0 , end = n-1,ans,k;
    
    while(start <= end )
    {
        int mid = start +(end - start )/2;

        if(arr[mid]-mid-1 >= k)
        {
            ans =mid;
            end =mid-1;
        }
        else
        {
            start =mid+1;
        }
    }
    cout<<k<<"th missing number is : "<<ans+k;
    return 0;
}