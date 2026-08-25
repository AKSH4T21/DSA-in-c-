#include<iostream>
using namespace std;

    int firstoccurrence(int arr[], int n ,int key ){
    int i = 0 , j =n-1 , first = -1 ;
    while(i <= j )
    {   

        int mid = i + (j-i)/2;

        // for first occurence 
        if(arr[mid] == key){
            first = mid ;
            j = mid - 1 ;
        }

        else if(arr[mid] < key){
            i = mid+1;
        }

        else{
            j = mid-1;
        }
    }
    return first;
}




     int lastoccurence(int arr[] , int n , int key)
     {

     
        int i = 0, j = n -1 , last =-1;
        
        // for last occurence
        while(i<=j)
        {
            int mid = i +(j-i)/2;

        if(arr[mid] == key ){
            last = mid;
            i = mid+1;
        }

        else if(arr[mid] < key ){
            i = mid+1;
        }
        
        else{
            j = mid-1;
        }
    }
    return last;
}



    int main()
    {
        int arr[] = { 1 , 2  , 3  , 3 , 3 , 3 , 4  , 5};
    int n = 8;
    int key = 3;

    cout<<"this is the first time key element is in observation : "<<firstoccurrence(arr,n,key)<<" " << endl ;
    cout<< " this is last time the key element observed: "<<lastoccurence(arr,n,key)<<" ";

    return 0;
    }
    

