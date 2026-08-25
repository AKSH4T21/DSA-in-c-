#include<iostream>
using namespace std ;
char convertSmallToCap ( char ch )
{
    if ( ch >= 'a' && ch <= 'z' )
    {
        return ch - 32 ;
    }
    else 
    {
        return ch ;
    }
}


int main()
{
    cout << " enter a character : " ;
    char ch ;
    cin >> ch ;
    cout << " the capital letter is : " << convertSmallToCap(ch) << endl ;
    return 0 ;
}