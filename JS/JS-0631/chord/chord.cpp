/*
NOIP 2026 T1
Author:DFLJ
Passed at 0910
*/
#include<bits/stdc++.h>
#define int long long
using namespace std;
int a,b;
int cal(int d)
{
    if(a%d==0&&b%d==0) return (a*b)/d;
    int c=(d-a%d);
    return (a+c)*(b+c)/d;
}
int div(int x)
{
    int res=1e18;
    for(int i=1; i*i<=x; i++)
    {
        if(x%i!=0) continue;
        int l=i,r=x/i;
        //cout<<l<<' '<<r<<'\n';
        //cout<<cal(l)<<' '<<cal(r)<<'\n';
        res=min({res,cal(l),cal(r)});
    }
    return res;
}
signed main()
{
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0),cout.tie(0);
    int c,T;
    cin>>c>>T;
    while(T--)
    {
        cin>>a>>b;
        if(a>b) swap(a,b);
        //cout<<cal(90)<<'#'<<'\n';
        int ans1=a*b/__gcd(a,b),ans2=div(b-a);
        cout<<min(ans1,ans2)<<'\n';
    }
    return 0;
}