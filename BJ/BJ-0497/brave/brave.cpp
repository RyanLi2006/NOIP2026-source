#include <bits/stdc++.h>
using namespace std;
#define int long long
int n,q,a[600000],x[600000],ans[600000],c,t,sum[600000],mx[600000],sum2[600000];
struct node{
    int b,y,r,id;
}qy[600000];
bool cmp(node a,node b){
    return a.y<b.y;
}
signed main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    cin>>c>>t;
    while(t--){
        cin>>n>>q;
        for(int i=0;i<=n+10;i++) a[i]=x[i]=0;
        for(int i=1;i<=n;i++) cin>>a[i];
        for(int i=1;i<=n;i++) cin>>x[i];
        for(int i=1;i<=n;i++) sum[i]=sum[i-1]+a[i],sum2[i]=sum2[i-1]+a[i];
        mx[0]=-1e18;
        mx[n+1]=1e18;
        for(int i=1;i<=n;i++) mx[i]=max(mx[i-1],a[i]-sum[i-1]);
        x[n+1]=1e18;
        for(int i=1;i<=q;i++){
            cin>>qy[i].b>>qy[i].y>>qy[i].r;
            qy[i].id=i;
        }
        if(c==15 || c==16 || c==17){
            for(int i=1;i<=q;i++){
                int to=min(upper_bound(mx+1,mx+n+2,qy[i].b)-mx-1,upper_bound(x+1,x+n+2,qy[i].r+qy[i].y)-x-1);
                cout<<sum2[to]+qy[i].b<<" ";
            }
            cout<<"\n";
            continue;
        }
        for(int i=1;i<=q;i++){
            int nw=lower_bound(x+1,x+n+1,qy[i].y)-x;
            ans[i]=qy[i].b;
            if(nw==n+1) continue;
            int l=nw,r=nw-1;
            while(1){
                int ll=l,lr=r;
                bool flag=1;
                while(r<n){
                    qy[i].r-=(x[r+1]-qy[i].y);
                    qy[i].y=x[r+1];
                    if(ans[i]>=a[r+1] && qy[i].r>=0){
                        ans[i]+=a[r+1];
                        r++;
                    }else break;
                }
                if(r==n) break;
                while(l>1){
                    qy[i].r-=(qy[i].y-x[l-1]);
                    qy[i].y=x[l-1];
                    if(ans[i]>=a[l-1] && qy[i].r>=0){
                        ans[i]+=a[l-1];
                        l--;
                    }else break;
                }
                if(l==1) break;
                if(ll==l && lr==r) break;
            }
        }
        for(int i=1;i<=q;i++){
            cout<<ans[i]<<" ";
        }
        cout<<"\n";
    }
    return 0;
}

