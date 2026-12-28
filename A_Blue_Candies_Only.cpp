#include <bits/stdc++.h>
using namespace std;

int main()
{
    int test;
    cin >> test;
    for (int z = 0; z < test; z++)
    {
        int n;
        cin>>n;
        string s;
        cin>>s;
        int red,blue;
        red=count(s.begin(),s.end(),'R');
        blue=count(s.begin(),s.end(),'B');
        if(blue==n)
        {
            cout<<blue<<endl;
        }
        else{
            int diff=0;
            for ( int i=0;i<n;i++)
            {
                if(s[i]=='R')
                {
                    int adj=i;
                    while(adj<n&&s[adj]=='R')
                    {
                        adj=adj+1;
                    }
                    int blocklen=adj-i;
                    if(blocklen%2==0)
                    {
                        diff+=(blocklen/2);
                    }
                    else if(blocklen==1)
                    {
                        diff+=1;
                    }
                    else{
                        diff+=((blocklen+1)/2);
                    }
                    i=adj-1;
                }
                
                
            }
            cout<<n-diff<<endl;
        }
    }
}