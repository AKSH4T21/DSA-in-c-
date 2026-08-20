#include<iostream>
using namespace std ;
int main()
{
    // we take a element from 1 to 5 
    //we have to find the missing number
    
    
    int arr[] = {1 , 2 , 4 , 5};
    int sum = 0 ;
    int ans = 0 ;

    // sum of number index wise 
    for(int i = 0 ; i < 4 ; i++)
    {
        sum = sum + arr[i] ;
    }


    // sum of all number in array 
    for(int i = 0 ; i <= 5 ; i++)
    {
        ans = ans + i ;
    }
    cout<<"This is missing number : ";
    cout <<ans-sum<<endl;
    return 0 ;
    
}
