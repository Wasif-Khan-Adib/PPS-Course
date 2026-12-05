#include<bits/stdc++.h>
using namespace std;
int main()
{
    string s;
    cin >> s;
    int cA =0; int cB = 0;
   for(int i = 0; i<s.size();i++)
   {
       if(s[i] == 'A' || s[i]== 'a')
       {
           cA++;
       }
       else if(s[i] == 'B' || s[i]== 'b')
       {
           cB++;
       }
   }
   cout << s[i] <<cA<<s[i]<<cB<<endl;
    return 0;
}
