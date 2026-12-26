#include <bits/stdc++.h>
using namespace std;

int main()
{
    int test;
    cin >> test;
    for (int z = 0; z < test; z++)
    {
        long long n;
        cin>>n;
        vector<long long> time(n+1);
        for(int i=1;i<=n;i++)
        {
            cin>>time[i];
        }
        int claps=0;
        int valid=1;

        for(int i=1;i<n;i++)
        {
            if(abs(time[i]-time[i+1])>1)
            {
                cout<<"-1"<<endl;
                valid=0;
                break;
            }
        }
        if(valid==1)
        {
        for(int i=1;i<=n;i++)
        {
            int left=0;
            int right=0;
            if(i==1 || time[i]<=time[i-1])
            {
                left=1;
            }
            if(i==n || time[i]<=time[i+1])
            {
                right=1;
            }
            if(left==1 && right == 1)
            {
                claps++;
            }
        }
        cout<<claps<<endl;
    }




        
    }
}