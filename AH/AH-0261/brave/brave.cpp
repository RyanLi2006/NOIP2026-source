/*
   ???
*/
#include<bits/stdc++.h>
#define int long long
#define pb push_back
#define fi first
#define se second
#define RG register
#define max(a,b) ((a)>(b)?(a):(b))
using namespace std;
const int MAXN=500005;
int lg[MAXN];
int cur,x,d,ll,rr;
int n,m,a[MAXN],b[MAXN],s[MAXN];
int32_t st[MAXN][21];
inline int gt(RG int l,RG int r){
    int t=lg[r-l+1];
    return max(st[l][t],st[r-(1<<t)+1][t]);
}
void solve(){
    cin>>n>>m;
    for(int i=1;i<=n;i++)cin>>a[i];
    for(int i=1;i<=n;i++)cin>>b[i];
    for(int i=1;i<=n;i++)s[i]=s[i-1]+a[i],st[i][0]=a[i];
    for(int i=1;i<=20;i++)for(int j=1;j+(1<<i)-1<=n;j++)st[j][i]=max(st[j][i-1],st[j+(1<<i-1)][i-1]);
    while(m--){
        cin>>cur>>x>>d;
        int t=lower_bound(b+1,b+1+n,x)-b;
        ll=t-1;rr=t;
        while(1){
            bool flag=0;
            //solve r
            while(rr<=n&&b[rr]-x<=d&&a[rr]<=cur){
                int l=rr,r=n;
                while(l<r){
                    int mid=(l+r+1)>>1;
                    if(b[mid]-x<=d&&gt(rr,mid)<=cur)l=mid;
                    else r=mid-1;
                }
                d-=b[l]-x;cur+=s[l]-s[rr-1];
                rr=l+1;x=b[l];flag=1;
            }
            if(rr>n||a[rr]<=cur&&b[rr]-x>d)break;
            d-=b[rr]-x;x=b[rr];
            if(d<0)break;
            //solve l
            while(ll>=1&&x-b[ll]<=d&&a[ll]<=cur){
                int l=1,r=ll;
                while(l<r){
                    int mid=(l+r)>>1;
                    if(x-b[mid]<=d&&gt(mid,ll)<=cur)r=mid;
                    else l=mid+1;
                }
                d-=x-b[l];cur+=s[ll]-s[l-1];
                ll=l-1;x=b[l];flag=1;
            }
            if(ll<1||a[ll]<=cur&&x-b[ll]>d)break;
            d-=x-b[ll];x=b[ll];
            if(d<0)break;
            if(!flag)break;
        }
        cout<<cur<<" ";
    }
    cout<<"\n";
}
signed main(){
    ios::sync_with_stdio(0);cin.tie(0);
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    for(int i=2;i<MAXN;i++)lg[i]=lg[i/2]+1;
    int T;cin>>T>>T;
    while(T--)solve();
    return 0;
}
