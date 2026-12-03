#include<bits/stdc++.h>
#define int long long
using namespace std;
const int MAXN=5e6+10;
int c,t;
int a,b;
int ans=0;
int mn;
int x=0;
int prime[MAXN];
vector<int> v;
int lcm(int x,int y)
{
    return x*y/((int)__gcd(x,y));
}
void solve()
{
    cin>>a>>b;
    if(a>b)
    {
        swap(a,b);
    }
    if(a==b)
    {
        cout<<a<<'\n';
        return;
    }
    else if(a+1==b)
    {
        cout<<a*b<<'\n';
    }
    else if(b%a==0)
    {
        cout<<b<<'\n';
    }
    else
    {
        int x=b-a;
        int pos=upper_bound(v.begin(),v.end(),x)-v.begin();
        for(int i=pos;i>=0;i--)
        {
            while(x%v[i]==0&&(x/v[i])>=a)
            {
                x/=v[i];
            }
        }
        int sum=(a%x);
        int cnt=(x-sum)%x;
        cout<<lcm(a+cnt,b+cnt)<<'\n';
    }
}
signed main()
{
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    cin>>c>>t;
    memset(prime,true,sizeof(prime));
    prime[1]=prime[0]=false;
    for(int i=2;i<=1e6;i++)
    {
        if(prime[i])
        {
            v.push_back(i);
        }
        for(auto x:v)
        {
            if(i*x>1e6)
            {
                break;
            }
            prime[i*x]=false;
            if(i%x==0)
            {
                break;
            }
        }
    }
    while(t--)
    {
        solve();
    }
    return 0;
}