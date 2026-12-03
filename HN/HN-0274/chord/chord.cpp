#include<bits/stdc++.h>
#define ll long long 
using namespace std;
ll c,t;
ll ans;
ll x,y;
int tp(ll x, ll y)
{
    if((x==1&&y!=0&&y!=1)||(y==1&&x!=0&&x!=1))
    {
        ll t=max(x,y);
        for(int j=1;j<=ans;j++)
        {
            t*=10;
        }
        cout<<t<<"\n";
        return 0;
        // cout<<max(x,y)<<"\n";
        // continue;
    }
    // cout<<"1234567"<<"\n";
    for(int i=1;i<=5;i++)
    {
        ll t=max(x+(long long)i,y+(long long)i);
        ll t2=min(x+(long long)i,y+(long long)i);
        // cout<<"t="<<t<<"   "<<"t2="<<t2<<"\n";
        if(t%t2==0)
        {
            for(int j=1;j<=ans;j++)
            {
                t*=10;
            }
            cout<<t<<"\n";
            return 0;
            // exit(0);
        }
    }
    return 1;
}
int qc(ll x, ll y)
{
    while(x%10==y%10)
    {
        // cout<<"x="<<x<<"  "<<"y="<<y<<"\n";
        x/=10;
        y/=10;
        ans++;
    }
    bool c1=tp(x,y);
    if(c1==0)
    {
        return 0;
    }
    return 1;
}

int main()
{
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);
    cin>>c>>t;
    for(int i=1;i<=t;i++)
    {
        x=0,y=0;
        ans=0;
        ll n,m;
        ll sum=0;
        cin>>n>>m;
        x=n*1;
        y=m*1;
        if(x==y)
        {
            cout<<x<<"\n";
            continue;
        }
        if(x==1||y==1)
        {
            cout<<max(x,y)<<"\n";
            continue;
        }
        if(min(x,y)*(long long)2>max(x,y))
        {
            cout<<x*y<<"\n";
            continue;
        }
        if(n%10==m%10)
        {
            int flag=qc(x,y);
            if(flag==0)
            {
                continue;
            }
        }
        sum=max(n,m)-(long long)2*min(n,m);
        cout<<max(n,m)+sum<<"\n";
    }
    return 0;
}