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
        priority_queue<pair<int,int>> pq;
        for(int i=1;i<n+1;i++)
        {
            int val;
            cin>>val;
            pq.push({val,i});
        }
        long long distance=0;
        int curr=0;
        while(pq.size()!=0)
        {
            int d=pq.top().second;
            distance+=abs(curr-d);
            curr=d;
            pq.pop();
        }
        cout<<distance-1<<endl;

    }      
}