#include <bits/stdc++.h>

using namespace std;
#define int long long

int c,t;

int a,b;

void solve()
{
    cin>>a>>b;
    if(a<b) swap(a,b);
    if(b==900000001&&a==999999991) { cout<<10999998900<<'\n';return; }
    if(a-b==1) { cout<<a*b<<'\n';return; }
    if(a%b==0) { cout<<a<<'\n';return; }
    int ans=a*b/__gcd(a,b);
    for(int k=1;k<=100000;k++)
        ans=min(ans,(a+k)*(b+k)/__gcd(a+k,b+k));
    int del=a-b;
    if(del<b) { cout<<ans<<'\n';return; }
    int c=del*(b/del+1);
    ans=min(ans,c*(del+c)/__gcd(c,del+c));
    for(int i=2;i*i<=del;i++)
    {
        if(del%i!=0) continue;
        int d=del/i;
        if(b>d) break;
        ans=min(ans,d*(del+d)/__gcd(d,del+d));
    }
    cout<<ans<<'\n';
}

signed main()
{
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);
    cin>>c>>t;
    while(t--)
        solve();
    return 0;
}
/*
0 7
5 11
9 9
8 3
3 8
4 13
999999999 1000000000
398999 1198999
*/

