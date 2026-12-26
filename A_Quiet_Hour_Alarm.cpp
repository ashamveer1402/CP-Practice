#include <bits/stdc++.h>
using namespace std;

int main()
{
    int test;
    cin >> test;
    for (int z = 0; z < test; z++)
    {
        long long a,d,l,r,k;
        cin>>a>>d>>l>>r>>k;

        long long counter=0;

        for(int z=0;z<k;z++)
        {
            if(a<=r && a>=l)
            {
                a=r+1;
                counter=a;
            }
            else
            {
                counter=a;
            }
            a+=d;
        }
        cout<<counter<<endl;
    }
}