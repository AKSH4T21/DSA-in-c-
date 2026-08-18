#include<iostream>
using namespace std;
int main()
{
    int arr[] = {1 , 2 , 3 , 4 , 5 };
    int start= 0,end =4,temp;
    for(int i = 0 ; i<5 ; i++){
        cout<< arr[i]<<" " << endl;
    }

    while(start<=end)
    {
        temp = arr[start];
        arr[start] = arr[end] ;
        arr[end] = temp ;

        start++;
        end--;

    }
    
    for(int i = 0 ;i < 5 ;i++)
    {
        cout<< arr[i]<< " ";
    }


    return 0 ;
}


//ANOTHER WAY TO REVERSE AN ARRAY

//TIME COMPLEXITITY O(N)
   

{
    int arr[]={ 1 , 2 , 3 , 4 , 5 };
    int start = 0, end = 4;
    for(int i = 0 ; i < 5 ; i++ )
    {
        cout<<arr[i]<<" "<<endl;
    } 

    for(int j = 4 ; j >= 0; j--)
    {
        cout<<arr[j]<<" ";
    }
    return 0;
}