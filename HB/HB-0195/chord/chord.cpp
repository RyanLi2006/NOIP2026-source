#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
ll a,b;
ll gcd(ll x,ll y)
{
    if(y==0) return x;
    return gcd(y,x%y);
}
ll mt(ll x,ll y)
{
    ll ret=x;
    ll mint=gcd(x,y);
    ret*=(y/mint);
    return ret;
}
void solve()
{
    cin>>a>>b;
    if(a>b) swap(a,b);
    //cerr<<gcd(a,b)<<'\n';
    if(a==b)
    {
        cout<<a<<'\n';
        return;
    }
    else if(a==1)
    {
        cout<<b<<'\n';
        return;
    }
    else if(b-a==1)
    {
        cout<<a*b<<'\n';
        return;
    }
    else if(b%a==0)
    {
        cout<<b<<'\n';
        return;
    }
    ll c=b-a;
    ll x;
    //a+x|c
    bool ok=true;
    if(c<a) ok=false;
    ll add=c;
    while(c<a)
    {
        c+=add;
    }
    if(c%a==0&&ok)
    {
        cout<<b<<'\n';
        //cerr<<a<<' '<<c<<' '<<c%a<<'\n';
        return;
    }
    vector<ll>chu;
    ll k=sqrt(c);
    int cnt=0;
    for(int i=1;i<=k;i++)
    {
        if(c%i==0)
        {
            chu.push_back(i);
            chu.push_back(c/i);
            cnt+=2;
        }
    }
    sort(chu.begin(),chu.end(),greater<ll>());
    ll pre;
    for(int i=0;i<cnt;i++)
    {
        ll num=chu[i];
        if(num<a)
        {
            pre=chu[i-1];
            break;
        }
    }
    x=pre-a;
    if(ok) cout<<b+x<<'\n';
    else
    {
        cout<<mt(a+x,b+x)<<'\n';
    }
    return;
}
int main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(0);
    int C,t;
    cin>>C>>t;
    while(t--)
    {
        solve();
    }
    return 0;
}