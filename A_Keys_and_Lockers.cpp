#include<bits/stdc++.h>
using namespace std;

int main()
{
    int t;
    cin>>t;
    for(int z=0;z<t;z++)
    {
        int n;
        cin>>n;
        vector<int> keys(n+1);
        for(int i=1;i<=n;i++)
        {
            cin>>keys[i];
        }
        vector<int> white;
        for(int i=1;i<=n;i++)
        {
            if(keys[i]%3!=2)
            {
                white.push_back(keys[i]);
            }
          }
           if(white.size()==0)
            {
                cout<<-1<<endl;
            }
            else  cout<<*min_element(white.begin(),white.end())<<endl;

    }
}