#include<bits/stdc++.h>
using namespace std;
int main()
{
    int n;
    cin >> n;
    if(n >= 5 && n <=7)
    {
        cout << "CG4" << endl;
    }
    else if(n >= 2 && n <5)
    {
        cout << "PASS" << endl;
    }
     else if(n >= 0 && n <2)
    {
        cout << "FAIL" << endl;
    }
    return 0;

}
