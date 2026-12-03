#include<bits/stdc++.h>
#define endl '\n'
#define int long long
using namespace std;
int gcd(int a,int b)
{
    if(a<b) swap(a,b);
    if(b==0) return a;
    return gcd(b,a%b);
}
vector<int> resol(int a)
{
    vector<int> g;
    for(int i=1;i*i<=a;i++)
        if(a%i==0)
        {
            if(i*i!=a)
            {
                g.push_back(i);
                g.push_back(a/i);
            }
            else g.push_back(i);
        }
    return g;
}
void solve()
{
    int a,b;
    cin>>a>>b;
    if(a<b) swap(a,b);
    if(a==b||b==1)
    {
        cout<<a<<endl;
        return ;
    }
    if(abs(a-b)==1)
    {
        cout<<a*b<<endl;
        return ;
    }
    int res=a*b/gcd(a,b);
    vector<int> g=resol(a-b);
    for(auto i:g)
    {
        if(a%i==b%i)
        {
            int u=(a%i==0?a/i:(a-a%i)/i+1)*i;
            int v=(b%i==0?b/i:(b-b%i)/i+1)*i;
            res=min(u*v/gcd(u,v),res);
        }
    }
    cout<<res<<endl;
    return ;
}
signed main()
{
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);cout.tie(0);
    int C,T=1;
    cin>>C>>T;
    while(T--) solve();
    return 0;
}
