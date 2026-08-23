#include<iostream>
using namespace std;
int main()
{
    int arr[] = {2 , 3  , 4 , 5 , 6 , 10 };
    int n = 6;
    int target = 2 ;
    int i = 0 , j = n-1 ;
    while ( i <= j)
    {
        int mid=  i + (j-i)/2;

        //if number is equal to mid 
        if( arr[mid] == target ){
            cout<<" this is the searched element : "<< arr[mid]<<" ";
            break;
        }

        // if number is shorter than mid 
        else if(arr[mid] >= target ){
            j = mid-1 ;

        }

        //if number is greater than mid
        else
        {
            i = mid+1;
        }


    } 
    return 0 ;
}