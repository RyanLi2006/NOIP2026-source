#include<iostream>
#include<vector>
#include<algorithm>
#include<cmath>
using namespace std;
const int N=5e5+5;
typedef long long ll;
int c,t;
int n,q;
struct Magic
{
    int a,x;
}mag[N];
struct Brave
{
    int b,y;
    ll r;
}bra[N];
int re[N];
bool vis[N];
int find(ll x)
{
    int l=1,r=n;
    while(l<=r)
    {
        int mid=l+r>>1;
        if(mag[mid].x>=x)r=mid-1;
        else l=mid+1;
    }
    return l;
}
int main()
{
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    cin>>c>>t;
    while(t--)
    {
        for(int i=1;i<=n+1;i++)vis[i]=0,re[i]=0;
        for(int i=1;i<=n;i++)mag[i].a=mag[i].x=0;
        for(int i=1;i<=q;i++)bra[i].b=bra[i].y=bra[i].r=0;
        cin>>n>>q;
        for(int i=1;i<=n;i++)cin>>mag[i].a;
        for(int i=1;i<=n;i++)cin>>mag[i].x;
        for(int i=1;i<=q;i++)
        {
            int b,y;
            ll r;
            cin>>b>>y>>r;
            bra[i]={b,y,r};
        }
        if(c<=9)
        {
            for(int i=1;i<=q;i++)
            {
                bool flag=true;
                int y=find(bra[i].y);
                ll b=bra[i].b;
                ll r=bra[i].r;
                if(y>n){
                    cout<<b<<" ";
                    continue;
                }
                int lst=bra[i].y;
                while(r>=0)
                {
                    //cout<<mag[y].x<<endl;
                    if(b<mag[y+1].a&&b<mag[y-1].a)break;
                    if(r>=abs(mag[y].x-lst))
                    {
                        r-=abs(mag[y].x-lst);
                        if(b<mag[y].a)flag=flag^1;
                        else b+=mag[y].a;
                        lst=mag[y].x;
                        y=(flag?y+1:y-1);
                        //cout<<y<<" "<<r<<" "<<b<<" "<<flag<<endl;
                        if(y<1||y>n)break;
                    }else break;
                }
                cout<<b<<" ";
            }
            cout<<endl;
        }
    }
    return 0;
}
