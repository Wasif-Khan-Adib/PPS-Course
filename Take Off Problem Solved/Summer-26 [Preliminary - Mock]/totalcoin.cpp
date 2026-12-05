#include<bits/stdc++.h>
using namespace std;

int main()
{
    int t;
    cin >> t;

    for(int i = 0; i < t; i++)
    {
        int n;
        cin >> n;

        int a[n];

        for(int i = 0; i<n;i++)
        {
            cin >> a[i];
        }

        int freq[100001] = {0};

        for(int i = 0; i<n;i++)
        {
            freq[a[i]]++;
        }

        long long sum = 0;

        for(int i = 0; i < 100001; i++)
        {
            if(freq[i] > 0)
            {
                sum = sum + 1LL * i * pow(freq[i],2);
            }
        }

        cout << sum << endl;
    }

    return 0;
}
