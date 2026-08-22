#include<iostream>
#include<algorithm>
using namespace std ;
int main()
{
    int arr[5] ={5 , 4 , 3 , 2 , 1 } ;
    
    for ( int i = 0 ; i < 5 ; i++ )
    {
        int min = i ;
        for( int  j = i + 1 ; j < 5 ; j++){
           if ( arr[j]< arr[min]){
            min = j ;
           } 
        }
        if(min != i){
        swap(arr[i],arr[min]);
        }
    }

    for( int i = 0 ; i < 5 ; i++){
        cout<<arr[i]<< " " ;
    }

    return 0 ;
}


// int arr[5] = { 5 , 4 , 3 , 2 , 1 } ;
//     for( int i = 0 ; i < 5 ; i++)
//     {
//         int minIndex = i ;
//         for ( int j = i + 1 ; j < 5 ; j ++ )
//         {
//             if ( arr[j] < arr[minIndex] )
//             {
//                 minIndex = j ;
//             }
//         }
//         swap( arr[i] , arr[minIndex] ) ;

//     }
//     for( int i = 0 ; i < 5 ; i++)
//     {
//         cout << arr[i] << " " ;
//     }
// return 0 ;
    
// }