#include<iostream>
using namespace std;
int main()
{
    int n, pall= 0,rem;
    cout<<"ENTER A NUMBER : "<< endl;
    cin>> n ;
    while(n != 0 )
    {
        rem = n%10;
        pall = pall * 10 + rem ;
        n = n /10;
    }
    if(pall == n )
    {
        cout<<" THE NUMBER IS PALLIDROME : " << n;
    }
    else {
        cout<< " THE NUMBER IS NOT PALLIDOME : "<< n;
    }

    return 0;
}

// #include<iostream>
// using namespace std ;
// int main()
// {
//     int n , pall= 0 , rem ;
//     cout<< " enter a number :";
//     cin >> n ;
//     while ( n != 0)
//     {
//         rem = n % 10;
//         pall = pall * 10 + rem ;
//         n = n / 10 ;
//     }
// if ( pall == n )
//   cout << " the number is pallindrome " << endl ;
// else

//   cout << " the number is not pallindrome " << endl ;
  

//  return 0 ;
// }


