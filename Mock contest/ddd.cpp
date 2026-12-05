
#include <bits/stdc++.h>
using namespace std;

int main()
{
    int n;
    cin >> n;

    string s;
    cin >> s;

    for(int i = 0; i < n; )
    {
        int count = 1;

        while(i + count < n &&
              tolower(s[i]) == tolower(s[i + count]))
        {
            count++;
        }

        cout << s[i];

        if(count > 1)
        {
            cout << count;
        }

        i += count;
    }

    cout << endl;

    return 0;
}

