#include<bits/stdc++.h>
using namespace std;
const int N=5e5+5;
using ll=long long;
ll a[N],x[N],premax[N],sufmax[N],pre[N],suf[N],nd[N];
int main()
{
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int c,T;cin>>c>>T;
    while(T--)
    {
        int n,q;cin>>n>>q;
        for(int i=1;i<=n;i++) cin>>a[i];
        premax[0]=0,sufmax[n+1]=0;
        for(int i=1;i<=n;i++) premax[i]=max(premax[i-1],a[i]);
        for(int i=n;i>=1;i--) sufmax[i]=max(sufmax[i+1],a[i]);
        pre[0]=suf[n+1]=0;
        for(int i=1;i<=n;i++) pre[i]=pre[i-1]+a[i];
        for(int i=n;i>=1;i--) suf[i]=suf[i+1]+a[i];
        for(int i=1;i<=n;i++)
            nd[i]=a[i]-pre[i-1];
        for(int i=1;i<=n;i++)
            nd[i]=max(nd[i-1],nd[i]);
        for(int i=1;i<=n;i++) cin>>x[i];
        a[0]=a[n+1]=1e18;x[0]=x[n+1]=1e18;
        while(q--)
        {
            ll b,y,r;cin>>b>>y>>r;
            int L=lower_bound(x+1,x+1+n,y)-x,R=L;
            if(L==n+1) {cout<<b<<" \n"[q==0];continue;}
            if(L==1)
            {
                int pl=1,pr=n;
                while(pl<pr)
                {
                    int mid=pl+pr+1>>1;
                    if(x[mid]-y<=r&&b>=nd[mid]) pl=mid;
                    else pr=mid-1;
                }
                if(x[pl]-y<=r&&b>=nd[pl]) b+=pre[pl];
                cout<<b<<" \n"[q==0];
                continue;
            }
            R=L-1;
            bool p=1;
            // cerr<<"\n\n"<<b<<" "<<y<<" "<<r<<" "<<L<<" "<<R<<"\n";
            while(r>0)
            {
                if(b<a[L-1]&&b<a[R+1]) break;
                if(p==1)
                {
                    if(R==n) break;
                    if(b>=sufmax[R+1])
                    {
                        int pl=R+1,pr=n;
                        while(pl<pr)
                        {
                            int mid=pl+pr+1>>1;
                            if(x[mid]-y<=r) pl=mid;
                            else pr=mid-1;
                        }
                        if(x[pl]-y<=r) b+=pre[pl]-pre[R];
                        break;
                    }
                    ll dis=x[R+1]-y;
                    if(dis<=r)
                    {
                        r-=dis;
                        R++;
                        y=x[R];
                        if(b>=a[R]) b+=a[R];
                        else p=0,R--;
                    }
                    else break;
                }
                else
                {
                    if(L==1) break;
                    if(b>=premax[L-1])
                    {
                        int pl=1,pr=L-1;
                        while(pl<pr)
                        {
                            int mid=pl+pr>>1;
                            if(y-x[mid]<=r) pr=mid;
                            else pl=mid+1;
                        }
                        if(y-x[pl]<=r) b+=suf[pl]-suf[L];
                        break;
                    }
                    ll dis=y-x[L-1];
                    if(dis<=r)
                    {
                        r-=dis;
                        L--;
                        y=x[L];
                        if(b>=a[L]) b+=a[L];
                        else p=1,L++;
                    }
                    else break;
                }
            }
            cout<<b<<" \n"[q==0];
        }
    }
}