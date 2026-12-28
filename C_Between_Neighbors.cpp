#include <bits/stdc++.h>
using namespace std;

int main()
{
    int test;
    cin >> test;
    for (int z = 0; z < test; z++)
    {
        long long n,q;
        cin>>n>>q;
        vector<int> nums(n+1);
        for(int i=1;i<=n;i++)
        {
            cin>>nums[i];
        }
        if(n==1)
        {
            cout<<-1<<endl;
            continue;
        }
        
        while(q!=0)
        {
            int mode;
            cin>>mode;
            if(mode==1)
            {
                int p,v;
                cin>>p>>v;
                nums[p]=v;
            }
            else{
                int x;
                cin>>x;
                int minpos=1;int maxpos=1;
                for(int k=2;k<=n;k++)
                {
                    if(nums[k]<nums[minpos])
                    {
                        minpos=k;
                    }
                   
                }
                for(int w=2;w<=n;w++)
                {
                     if(nums[w]>nums[maxpos])
                    {
                        maxpos=w;
                    }
                }
                if(x<=nums[maxpos]&&x>=nums[minpos])
                {
                    int start=minpos;
                    int end=maxpos;
                    if(start>end)
                    {
                        swap(start,end);
                    }
                    while(end>=start+2)
                    {
                        int mid=start+(end-start)/2;
                        if((nums[start]<=x)==(nums[mid]<=x))
                        {
                            start=mid;
                        }
                        else 
                        {
                            end=mid;
                        }
                    }
                    cout<<start<<endl;
                }
                else{
                    cout<<-1<<endl;
                }


            }
            q--;
        }
    }
}