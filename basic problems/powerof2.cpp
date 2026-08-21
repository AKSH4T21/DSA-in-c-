#include<iostream>
using namespace std ;
int power( int n)
{
    while(n!=1)
    {
        if (n%2 != 0)
        {
            return 0;
        }
        else
        {
            n /= 2;
        }
    }
    cout<< n << endl ;
    return 1;

}


int main()
{
    cout << power(8) << endl;

    return 0 ;
    }   
