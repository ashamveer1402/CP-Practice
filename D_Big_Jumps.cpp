#include <bits/stdc++.h>
using namespace std;

int main()
{
    int test;
    cin >> test;
    for (int z = 0; z < test; z++)
    {
        int n ;
        string s;
        cin>>n;
        cin>>s;
        long long count=0;
        int sim=1;
        for(int i=1;i<n;i++)
        {
            if( (s[i]=='L' || s[i]=='R') && (s[i-1]=='U' || s[i-1]=='D'))
            {
                sim=1;
            }
            else if((s[i]=='U' || s[i]=='D') && (s[i-1]=='R' || s[i-1]=='L'))
            {
                sim=1;
            }
            else 
            {
                if((s[i]=='L' && s[i-1]=='R') || (s[i]=='R' && s[i-1]=='L'))
                {
                    count=count+sim;
                }
                else if((s[i]=='U' && s[i-1]=='D') || (s[i]=='D' && s[i-1]=='U'))
                {
                    count = count+sim;
                }
                sim++;
            }
        }
         cout<<count<<endl;
    }
   
}