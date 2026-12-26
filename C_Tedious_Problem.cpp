#include <bits/stdc++.h>
using namespace std;

int main()
{
    int test;
    cin >> test;
    for (int z = 0; z < test; z++)
    {
        int n,x;
        cin>>n>>x;
        vector<long long> num(n+1);
        string ans="-";
        for(int i=1;i<=n;i++)
        {
            cin>>num[i];
        }
        int possible =1;
        for(int i=1;i<n;i++)
        {
            if(num[i]<=num[i+1])
            {
                ans+="-";
            }
            else{
            long long add = num[i+1] + x;
            long long multiply = num[i+1] * x;
            long long mi=min(add,multiply);
            if(num[i]<=mi)
            {
                if(add==mi)
                {
                    num[i+1]+=x;
                    ans+="+";
                }
                else
                {
                    num[i+1]*=x;
                    ans+="*";
                }
            }
            else if(mi==add)
            {
                if(num[i]<=multiply)
                {
                    ans+="*";
                    num[i+1]*=x;
                }
                else 
                {
                    possible =-1;
                    break;
                }
            }
            else{
                if(num[i]<=add)
                {
                    ans+="+";
                    num[i+1]+=x;
                }
                else 
                {
                    possible =-1;
                    break;
                }

            }
        }
        }
        if(possible==1 && is_sorted(num.begin()+1,num.end()))
            {
                cout<<ans;
            }
        else cout<<-1;
        cout<<endl;
    }
}