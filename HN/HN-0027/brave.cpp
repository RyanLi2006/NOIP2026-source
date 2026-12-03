#include <bits/stdc++.h>
using namespace std;
#define int long long
#define fr first
#define sc second
#define pii pair<int,int>
#define fo(i,l,r) for(int i=l;i<=r;i++)
#define ro(i,r,l) for(int i=r;i>=l;i--)
const int N=5e5+5;
int C,T,n,q,a[N],x[N],pre[N],lim[N];
signed main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0),cout.tie(0);
    cin>>C>>T;
    while (T--){
        cin>>n>>q;
        int mx=0;
        fo(i,1,n){
            cin>>a[i];
            pre[i]=pre[i-1]+a[i];
            lim[i]=max(lim[i-1],a[i]-pre[i-1]);
            mx=max(mx,a[i]);
        }
        fo(i,1,n)
            cin>>x[i];
        while (q--){
            int y,b,r;
            cin>>y>>b>>r;
            if (b<x[1]){
                r-=x[1]-b;
                int ll=0,rr=n;
                while (ll<rr){
                    int mid=(ll+rr+1)>>1;
                    if (lim[mid]<=y&&x[mid]-x[1]<=r)
                        ll=mid;
                    else rr=mid-1;
                }
                y+=pre[ll];
                cout<<y<<' ';
                continue;
            }
            int t=lower_bound(x+1,x+n+1,b)-x;
            if (t==n+1){
                cout<<y<<' ';
                continue;
            }
            r-=x[t]-b;
            int L=t-1,R=t,tmp=1;
            while (1){
                if (t>n||t<1||r<0||(a[L]>y&&a[R]>y))
                    break;
                if (mx<=y){
                    if (tmp==1){
                        int ll=t,rr=n;
                        while (ll<rr){
                            int mid=(ll+rr+1)>>1;
                            if (x[mid]-x[t]<=r)
                                ll=mid;
                            else rr=mid-1;
                        }
                        y+=pre[ll]-pre[t-1];
                    }
                    else{
                        int ll=1,rr=t;
                        while (ll<rr){
                            int mid=(ll+rr)>>1;
                            if (x[t]-x[mid]<=r)
                                rr=mid;
                            else ll=mid+1;
                        }
                        y+=pre[t]-pre[ll-1];
                    }
                    break;
                }
                if (y>=a[t]){
                    y+=a[t];
                    if (tmp){
                        r-=x[t+1]-x[t];
                        t=++R;
                    }
                    else{
                        r-=x[t]-x[t-1];
                        t=--L;
                    }
                }
                else{
                    r-=x[R]-x[L];
                    if (tmp)
                        t=L;
                    else t=R;
                    tmp^=1;
                }
            }
            cout<<y<<' ';
        }
        cout<<'\n';
    }
    return 0;
}