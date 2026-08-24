#include<iostream>
using namespace std;
int main()
{
    int arr[] = {4 , 6 , 7 , 10 , 1 , 2};
    int n = 6 ;
    int ans = -1 ;
    int i = 0 , j = n - 1;
    
    while( i <= j)
    {
        int mid = i + (j - i)/2;
        
        {
            if(arr[mid] >= arr[0]){
             i = mid+ 1 ;}
        
 
             else if(arr[mid]<= arr[0])
             {
                ans = arr[mid];
                j = mid - 1;
             }

             else {
                cout<< arr[mid]<<" ";
             }
        }
    }
    cout<<"THIS IS THE SMALLEST NO. IN ARRAY : "<< ans ;
    return 0 ;

}