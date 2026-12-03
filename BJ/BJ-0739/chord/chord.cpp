#include <bits/stdc++.h>
using namespace std;
#define int long long

int a, b;
void calc()
{
    cin >>a >>b;
    if(a < b) swap(a, b);
    if(a == b) 
    {
        cout <<a <<'\n';
        return ;
    }
    int ans = 1e18;
    for(int i=1; i<=sqrt(a-b); i++)
        if((a-b)%i == 0)
        {
            int x = i-((b-1)%i+1);
            ans = min(ans, (a+x)*(b+x)/i);
            int j = (a-b)/i;
            x = j-((b-1)%j+1);
            ans = min(ans, (a+x)*(b+x)/j);
        }
    cout <<ans <<'\n';
}

signed main()
{
    freopen("chord.in", "r", stdin);
    freopen("chord.out", "w", stdout);
    ios::sync_with_stdio(0);
    cin.tie(0), cout.tie(0);
    int c, t;
    cin >>c >>t;
    while(t--)
    {
        calc();
    }
    return 0;
}