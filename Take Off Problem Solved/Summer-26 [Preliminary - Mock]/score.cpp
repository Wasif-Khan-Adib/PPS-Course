#include<bits/stdc++.h>
using namespace std;
int main()
{
    int s,a;
    cin >> s >> a;

    if(s>=80 && a >=75)
    {
        cout << "Selected\n";
    }
    else if (s >= 80 && a < 75)
    {
        cout << "Low Attendance\n";
    }
     else if (a >= 75 && s < 80)
    {
        cout << "Low Score\n";
    }
    else if (a < 75 && s < 80)
    {
        cout << "Not Selected\n";
    }
    return 0;
}
