#include<iostream>
#include<algorithm>
using namespace std ;
int main()
{
    int arr[10] ={5 , 4 , 3 , 2 , 1 } ;
    
    for ( int i = 0 ; i = 5 ; i++ )
    {
        int min = i ;
        for( int  j = i + 1 ; j = 5 ; j++)
        {
           if ( arr[j]< arr[min])
           {
            min = j ;
           }            