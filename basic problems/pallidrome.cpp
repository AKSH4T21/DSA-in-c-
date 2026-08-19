#include<iostream>
using namespace std;
int main()
{
    // taking inputs
    int n , pall= 0,rem, original;
    cout<<"ENTER A NUMBER : "<< endl;
    cin>> n ;
    // Storing the value of an n 
    original = n;

    //running loop
    while(n != 0 )
    {
        rem = n%10;
        pall = pall * 10 + rem ;
        n = n /10;
    }

    // comparing orginal value to pallidrome
    if(pall == orginal )
    {
        cout<<" THE NUMBER IS PALLIDROME : " <<  original ;
    }
    else {
        cout<< " THE NUMBER IS NOT PALLIDOME : "<< original;
    }

    return 0;
}

