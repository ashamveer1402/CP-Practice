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
        vector<pair<uint64_t , int >> lp;
        for(int i=0;i<n;i++)
        {
            uint64_t x;
            cin>>x;
            int p=0;
            while( x>0 && x%2==0)
            {
                x/=2;
                p++;
            }
            lp.push_back({x,p});
        }
        sort(lp.begin(),lp.end());
        long long move=0;
        for(int i=0;i<n;)
        {
            uint64_t m=lp[i].first;
            int current=-1;
            while(i<n && lp[i].first==m)
            {
                int k=lp[i].second;
                current=max(current+1,k);
                move=move+current-k;
                i++;
            }

        }
        cout<<move<<endl;

    }
}