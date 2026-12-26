#include <bits/stdc++.h>
using namespace std;

int main()
{
    int test;
    cin >> test;
    for (int z = 0; z < test; z++)
    {
        long long n,m;
        cin>>n>>m;
        vector<string> layers(n+1);
        for(int z=1;z<=n;z++)
        {
            cin>>layers[z];
        }
        sort(layers.begin()+1,layers.end(),[](string a , string b)
        {
            return count(a.begin(),a.end(),'#')< count(b.begin(),b.end(),'#');
        });

        string flag="yes";
        for(int i=1;i<n;i++)
        {
            for(int j=0;j<m;j++)
            {
                if(layers[i][j]=='#' && layers[i+1][j]!='#')
                {
                    flag="no";
                }
            }
        }
        cout<<flag<<endl;
    }
}