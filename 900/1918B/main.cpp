#include<bits/stdc++.h>
using namespace std;

int main() 
{
    int t;
    cin>>t;

    while(t--) 
    {
        int n;
        cin>>n;

        vector<int> a(n);
        vector<int> b_mapped(n + 1);

        for(int i=0; i<n; i++)
            cin>>a[i];

        for(int i=0; i<n; i++)
        {
            int val_b;
            cin>>val_b;

            b_mapped[a[i]] = val_b;
        }

        for(int i=1; i<=n; i++)
            cout<<i<<(i == n ? "" : " ");
        cout<<"\n";

        for(int i=1; i<=n; i++)
            cout<<b_mapped[i]<<(i == n ? "" : " ");
        cout<<"\n";
    }

    return 0;
}