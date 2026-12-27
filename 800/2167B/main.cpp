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

        string a, b;
        cin>>a>>b;

        int freq[26] = {0};

        for(int i=0; i<n; i++)
            freq[a[i]-'a']++;

        bool flag = true;

        for(int i=0; i<n; i++)
        {
            freq[b[i]-'a']--;

            if(freq[b[i]-'a'] < 0)
            {
                flag = false;
                break;
            }
        }

        cout<<(flag ? "YES" : "NO")<<endl;
    }

    return 0;
}