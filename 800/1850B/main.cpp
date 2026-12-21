#include <bits/stdc++.h>
using namespace std;

int main()
{
    int t;
    cin>>t;

    while(t--)
    {
        int n;
        cin>>n;

        int w = 0, m = 0;

        for(int i=1; i<=n; i++)
        {
            int a, b;
            cin>>a>>b;

            if(a <= 10 && b > m)
            {
                m = b;
                w = i;
            }
        }

        cout<<w<<endl;
    }

    return 0;
}