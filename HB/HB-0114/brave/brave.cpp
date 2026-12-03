#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N=5e5+5;
int c,T;
int n,q;
int a[N],wh[N];
int le,ri;
void solve()
{
    cin>>n>>q;
    for(int i=1;i<=n;i++)cin>>a[i];
    for(int i=1;i<=n;i++)cin>>wh[i];
    for(int i=1;i<=q;i++)
    {
        int x,b,t;cin>>b>>x>>t;
        le=lower_bound(wh+1,wh+1+n,x)-wh-1;
        ri=le+1;
        int now=0;
        while(t&&((b>=a[le]&&le>=1)||(b>=a[ri]&&ri<=n))&&(!(ri>n&&now==0))&&(!(le<1&&now==1)))
        {
            if(!now)
            {
                if(abs(wh[ri]-x)>t)break;
                t-=abs(wh[ri]-x);x=wh[ri];
                if(b>=a[ri])b+=a[ri],ri++;
                else now^=1;
            }
            else
            {
                if(abs(wh[le]-x)>t)break;
                t-=abs(wh[le]-x);x=wh[le];
                if(b>=a[le])b+=a[le],le--;
                else now^=1;
            }
        }
        cout<<b<<' ';
    }
    cout<<'\n';
}
signed main()
{
    ios::sync_with_stdio(0);
    cin.tie(0),cout.tie(0);
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    cin>>c>>T;
    while(T--)solve();
    return 0;
}
//gei dian fen ba qiuqiule awa
//rp++ rp++ rp++