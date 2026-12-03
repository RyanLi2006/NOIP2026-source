#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
int C;
int T;
int x,y,c;
int gcd(int x,int y)
{
    if(x<y) swap(x,y);
    if(y==0) return x;
    else return gcd(y,x%y);
}
ll lcm(int x,int y)
{
    int k=gcd(x,y);
    return 1ll*x*y/k;
}
void Work(int x,int y)
{
    ll ans=1e18;
    if(x>y) swap(x,y);
    int c=y-x;
    if(c<x)
    {
        int k=1;
        while(c*k<=x)
        {
            ll nans=1ll*(lcm(2*x-c*k,y+x-c*k));
            ans=min(ans,nans);
            k++;
        }
        cout<<ans<<'\n';
    }
    else if(c==x) cout<<y<<'\n';
    else
    {
        int k=int(sqrt(c));
        int i=max(k,x);
        for(;i<=c;i++)
        {
            if(c%i==0)
            {
                ll t=y+i-x;
                ans=min(ans,t);
            }
        }
        cout<<ans<<'\n';
    }
}
int main()
{
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    cin>>c>>T;
    for(int i=1;i<=T;i++)
    {
        scanf("%d%d",&x,&y);
        if(x==y) cout<<x<<'\n';
        else if(x==1) printf("%d\n",y);
        else if(y==1) printf("%d\n",x);
        else if(abs(x-y)==1)
        {
            ll ans=1ll*x*y;
            cout<<ans<<'\n';
        }
        else Work(x,y);
    }
    return 0;
}
