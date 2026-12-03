//g++ brute.cpp -o brute -o2 -Wall -Wconversion -Wextra -Wshadow
#include <bits/stdc++.h>
#define int long long
#define maxn 100009
using namespace std;

int gcd(int x,int y){return __gcd(x,y);}
int lcm(int x,int y){return (x*y)/__gcd(x,y);}

// int a,b;

void solve()
{
    int a,b;
    cin>>a>>b;
    if(a>b) swap(a,b);
    int ans=1000000000000000000;
    int x,sumx=0;
    for(x=0;x<b;x++) 
    {
        if(ans>lcm(a+x,b+x))
        {
            ans=lcm(a+x,b+x);
            sumx=x;
        }
    }
    cout<<ans<<endl;
}

signed main()
{
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    int c,t;
    cin>>c>>t;
    while(t--)
    {
        solve();
    }
    return 0;
}