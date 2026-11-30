// #include<bits/stdc++.h>
// using namespace std;

// void solve()
// {
//     char s[1005];
//     cin >> s;
//     int i = 0;
//     for(; s[i] != '\0'; i++)
//     {
//         s[i] -= 3;
//         if(s[i] < 'A')
//         {
//             s[i] += 26;
//         }
//     }
//     cout << s << '\n';
// }

// int main()
// {
//     ios::sync_with_stdio(false);
//     cin.tie(nullptr);
//     solve();
//     return 0;
// } 

#include<iostream>
using namespace std; 

const int N=1010;
int s[N][N];
int main()
{
    int n,m,q;
    cin>>n>>m>>q;
    for(int i=1;i<=n;i++)
    {
        for(int j=1;j<=m;j++)
        {
            cin>>s[i][j];
            s[i][j]+=s[i-1][j]+s[i][j-1]-s[i-1][j-1];
        }
    }
    while(q--)
    {
        int x1,y1,x2,y2;
        cin>>x1>>y1>>x2>>y2;
        int res=s[x2][y2]-s[x1-1][y2]-s[x2][y1-1]+s[x1-1][y1-1];
        cout<<res<<'\n';
    }
    return 0;
}