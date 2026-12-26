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
       int ss=0;
            long long diff=0;
            int sign=1;
            long long total=0;
            map<pair<long long,long long>,long long> positions;
            positions[{0,0}]=1;
        for(int k=0;k<n;k++)
        {
            char mode;
            cin>>mode;
            
            if(mode=='T')
            {
                long long x;
                cin>>x;
                diff+=sign*x;
            }
            else
            {
                if(ss==1)
                {
                    ss=0;
                }
                else if(ss==0)
                {
                    ss=1;
                }
                sign=-sign;
            }

            pair<long long,long long> s={ss,diff};
            total+=positions[s];
            positions[s]++;
        }
        cout<<total<<endl;
    }
}