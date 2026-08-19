#include<iostream>
using namespace std;
int main()
{
<<<<<<< HEAD
    // taking inputs
    int n , pall= 0,rem, original;
    cout<<"ENTER A NUMBER : "<< endl;
    cin>> n ;
    // Storing the value of an n 
    original = n;

    //running loop
=======
    int n, pall= 0,rem, original ;
   
    cout<<"ENTER A NUMBER : "<< endl;
    cin>> n ;
    original = n;
>>>>>>> 5439852 ( added new DSA problem)
    while(n != 0 )
    {
        rem = n%10;
        pall = pall * 10 + rem ;
        n = n /10;
<<<<<<< HEAD
    }

    // comparing orginal value to pallidrome
    if(pall == orginal )
    {
        cout<<" THE NUMBER IS PALLIDROME : " <<  original ;
=======
   }

    if(pall == original)
    {
        cout<<" THE NUMBER IS PALLIDROME : " << original ;
>>>>>>> 5439852 ( added new DSA problem)
    }

    else {
<<<<<<< HEAD
        cout<< " THE NUMBER IS NOT PALLIDOME : "<< original;
=======
        cout<< " THE NUMBER IS NOT PALLIDROMRE :"<<original;
>>>>>>> 5439852 ( added new DSA problem)
    }

    return 0;
}

