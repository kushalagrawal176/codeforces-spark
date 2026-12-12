#include<bits/stdc++.h>
using namespace std;

int main() 
{
    int t;
    cin>>t;

    while(t--)
    {
        string s;
        cin>>s;

        int h = stoi(s.substr(0, 2));
        int m = stoi(s.substr(3, 2));

        string period = (h < 12) ? "AM" : "PM";
        h = (h == 0 || h == 12) ? 12 : h % 12;

        cout << setw(2) << setfill('0') << h << ":"
             << setw(2) << setfill('0') << m << " "
             << period << "\n";
    }

    return 0;
}