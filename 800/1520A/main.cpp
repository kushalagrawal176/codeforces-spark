#include<bits/stdc++.h>
using namespace std;

int main()
{
    int t;
    cin>>t;

    while(t--)
    {
        int n;
        string s;
        cin>>n>>s;

        bool flag = true;
        int freq[26] = {0};

        for(int i=0; i<n; i++)
        {
            if(freq[s[i]-'A'] > 0)
            {
                if(s[i] == s[i-1])
                    continue;

                flag = false;
                break;
            }

            freq[s[i]-'A']++;
        }

        cout<<(flag ? "YES" : "NO")<<endl;
    }

    return 0;
}