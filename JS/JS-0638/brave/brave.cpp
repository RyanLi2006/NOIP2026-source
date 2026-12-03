#include <bits/stdc++.h>
using namespace std;
const int N=5e5+3;
#define int long long
int n,q,a[N],p[N];
int sum[N],mx[N],maxx[N][2];
int get(int x,int y,int z){
    int l=1,r=upper_bound(p+1,p+n+1,y+z)-p-1,res=0;
    while(l<=r){
        int mid=(l+r)>>1;
        if(x>=mx[mid]) res=mid,l=mid+1;
        else r=mid-1;
    }
    return sum[res]+x;
}
void mainb(){
    cin>>n>>q;
    for(int i=1;i<=n;i++) cin>>a[i],sum[i]=sum[i-1]+a[i],mx[i]=max(mx[i-1],a[i]-sum[i-1]),maxx[i][0]=max(maxx[i-1][0],a[i]);
    a[0]=a[n+1]=0;
    for(int i=n;i;i--) maxx[i][1]=max(maxx[i+1][1],a[i]);
    for(int i=1;i<=n;i++) cin>>p[i];
    while(q--){
        int x,y,z;cin>>x>>y>>z;//power position time
        int r=lower_bound(p+1,p+n+1,y)-p,l=r-1,to=1;
        if(r==1){
            cout<<get(x,y,z)<<" ";
            continue;
        }
        while(x>=a[l]||x>=a[r]){
            if(to){
                if(abs(p[r]-y)>z||r>n) break;
                z-=abs(p[r]-y),y=p[r];
                if(x>=maxx[r][1]){
                    // the furthest point x can get to
                    int t=upper_bound(p+r,p+n+1,y+z)-p-1;
                    x+=sum[t]-sum[r-1];
                    break;
                }
                if(x>=a[r]) x+=a[r],r++;
                else to=0;
            }
            else{
                if(abs(p[l]-y)>z||l<1) break;
                z-=abs(p[l]-y),y=p[l];
                if(x>=maxx[l][0]){
                    // the furthest point x can get to
                    int t=lower_bound(p+1,p+l+1,y-z)-p;
                    x+=sum[l]-sum[t-1];
                    break;
                }
                if(x>=a[l]) x+=a[l],l--;
                else to=1;
            }
        }
        cout<<x<<" ";
    }cout<<"\n";
}
signed main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
    int T,c;cin>>c>>T;
    while(T--) mainb();
}
