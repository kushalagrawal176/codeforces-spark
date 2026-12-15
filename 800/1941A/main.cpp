#include<bits/stdc++.h>
using namespace std;

int main() 
{
    int t;
    cin>>t;

    while(t--)
    {
        int n, u, v;
        cin>>n>>u>>v;

        vector<int> a(n), b(u);

        for(int j=0; j<n; j++)
            cin>>a[j];

        for(int j=0; j<u; j++)
            cin>>b[j];

        int k = 0;
        for(int j=0; j<n; j++) 
        {
            for(int l=0; l<u; l++) 
            {
                if(a[j] + b[l] <= v)
                    k++;
            }
        }

        cout<<k<<'\n';
    }

    return 0;
}