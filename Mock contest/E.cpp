#include<bits/stdc++.h>
using namespace std;
int main()
{
    int t;
    cin >> t;

    for(int i = 0; i<t; i++)
    {
        long long int r,l;
        cin >> r >> l;

        double x = l/2.0;
        double chiki = (r*r)-(x*x);
        double mid = sqrt(chiki);
        double bou = r-mid;

        long long int dia = 2*r;

        if(dia == l)
        {
            cout << "DIAMETER\n";
        }
        else if(l > dia)
        {
            cout << "IMPOSSIBLE\n";
        }
        else
        {
            cout << fixed << setprecision(6) << bou << '\n';
        }
    }

    return 0;
}
