#include<iostream>
#include<cstdio>
#include<cmath>
#include<set>
#include<algorithm>
using namespace std;
typedef long long ll;
int _,T;
int n,q;
ll a[500005];
ll x[500005];
ll sum[500005];
int vis[500005];
struct node
{
    int id,pre,nxt;
}ls[500005];
int main()
{
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    ios::sync_with_stdio(0);cin.tie(0);
    cin>>_>>T;
    while(T--)
    {
        cin>>n>>q;
        ll maxn=0;
        for(int i=1;i<=n;i++)
            cin>>a[i],maxn=max(maxn,a[i]);
        for(int i=1;i<=n;i++)
            cin>>x[i];
        for(int i=1;i<=n;i++)
            sum[i]=sum[i-1]+a[i];
        while(q--)
        {

            for(int i=1;i<=n;i++)
                ls[i].id=i,ls[i].pre=i-1,ls[i].nxt=i+1,vis[i]=0;
            ll b,tm,y,fx=1;
            bool flag=false;
            cin>>b>>y>>tm;
            int pos=upper_bound(x+1,x+1+n,y)-x;
            if(pos>n) 
            {
                cout<<b<<" ";
                continue;
            }
            tm-=x[pos]-y;
            while(tm>=0)
            {
                if(a[pos]>b) 
                {
                    fx=1-fx;
                    if(vis[pos]>0)
                        break;
                    vis[pos]++;
                }
                else
                {
                    b+=a[pos];
                    ls[ls[pos].pre].nxt=ls[pos].nxt;
                    ls[ls[pos].nxt].pre=ls[pos].pre;
                }
                if(b>=maxn) 
                {
                    flag=true;
                    break;
                }
                int tmp=pos;
                if(fx) pos=ls[pos].nxt,tm-=x[pos]-x[tmp];
                else pos=ls[pos].pre,tm-=x[tmp]-x[pos];
                if(pos==0||pos==n+1) break;
            }
            if(flag)
            {
                if(fx)
                {
                    int fth=upper_bound(x+1,x+1+n,x[pos]+tm)-x-1;
                    cout<<b+sum[fth]-sum[pos]<<" ";
                }
                else
                {
                    int fth=lower_bound(x+1,x+1+n,x[pos]-tm)-x;
                    cout<<b+sum[pos-1]-sum[fth-1]<<" ";
                }
            }
            else
                cout<<b<<" ";
        }
        cout<<"\n";
    }
    return 0;
}