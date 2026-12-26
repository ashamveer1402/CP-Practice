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
        vector<int> p(n+1);
        for(int i=1;i<=n;i++)
        {
        cin>>p[i];
        }
        int q;
        cin>>q;
        for(int j=0;j<q;j++)
        {
            int l,r;
            cin>>l>>r;
            int ans=0;
     vector<int> small(p.begin()+l,p.begin()+r+1);
                sort(small.begin(),small.end());
            for(int i =l;i<=r;i++)
            {
               
                auto idx=find(small.begin(),small.end(),p[i]);
                int correct_idx=idx-small.begin();
                int curr=i-1;
                if((p[i]%2==0 && curr>correct_idx) || (p[i]%2!=0 && curr<correct_idx))
                {
                    ans=1;
                }
            }
            if(ans==1) cout<<"no"<<endl;
            else cout<<"yes"<<endl;
            
        }
    

    }
}