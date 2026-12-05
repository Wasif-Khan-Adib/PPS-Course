#include<bits/stdc++.h>
using namespace std;
int main()
{
    int t;
    cin >> t;
    for(int i = 0; i<t; i++)
    {
        long long int n;
        cin >> n;

        int cons = 420;
        int narrow = 1200;
        int pri_total = 1620;


        if(n <=100 )
        {
            cout << pri_total << endl;
        }
        else if ( n > 100)
        {
           long long int extra = n - 100;

           cout << pri_total + extra*14 << endl;
        }
    }
    return 0;
}
