#include<bits/stdc++.h>
using namespace std;

int main() 
{
    int t;
    cin>>t;

    while(t--) 
    {
        int n, m;
        string s;

        cin>>n>>m>>s;

        vector<int> a(7, 0);
        for(int i=0; i<n; i++)
            a[s[i] - 'A']++;

        int c = 0;
        for(int i=0; i<7; i++) 
        {
            if(a[i] < m) 
                c += (m - a[i]);
        }

        cout<<c<<'\n';
    }

    return 0;
}