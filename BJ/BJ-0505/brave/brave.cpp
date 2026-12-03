#include <bits/stdc++.h>
using namespace std;
#define int long long
typedef long long ll;
ll st[500005][23];
ll a[500005],b[500005],pre[500005];
ll _2[23];
map<ll,bool>mp,mp33;
int query(int l,int r){
    int c=(int)log2(r-l+1);
    return max(st[l][c],st[r-_2[c]+1][c]);
}
ll que(int l,int r){
    return pre[r]-pre[l-1];
}
void solve(){
    int n,q;
    cin>>n>>q;
    for(int i=1;i<=n;i++) pre[i]=0;
    for(int i=0;i<=20;i++)
        for(int j=1;j<=n;j++) st[j][i]=0;
    for(int i=1;i<=n;i++){
        cin>>a[i];
        pre[i]=pre[i-1]+a[i];
        st[i][0]=a[i];
    }
    b[0]=-1e18;
    b[n+1]=1e18;
    for(int i=1;i<=n;i++) cin>>b[i];
    for(int i=1;i<=20;i++){
        for(int j=1;j+_2[i-1]<=n;j++){
            st[j][i]=max(st[j][i-1],st[j+_2[i-1]][i-1]);
        }
    }
    while(q--){
        mp=mp33;
        ll k,y,u;
        cin>>k>>y>>u;
        int f=1;
        int l=0,r=n;
        while(l<r){
            int mid=(l+r)/2;
            if(b[mid]<y&&y<b[mid+1]) l=r=mid;
            else if(b[mid]>y) r=mid-1;
            else l=mid+1;
        }
        int le=l,ri=l+1;
        while(u>0){
            if(mp[y]) break;
            mp[y]=true;
            if(f==1&&ri>n||f==0&&le<1) break;
            if(f==1){
                l=ri,r=n;
                while(l<r){
                    int mid=(l+r)/2+1;
                    if(b[mid]-y<=u&&query(ri,mid)<=k) l=mid;
                    else r=mid-1;
                }
                if(b[l]-y>u) break;
                if(k<a[ri]){
                    f=0;
                    u-=b[ri]-y;
                    y=b[ri];
                }else{
                    k+=que(ri,l);
                    ri=l+1;
                    u-=b[l]-y;
                    y=b[l];
                }
            }else{
                l=1,r=le;
                while(l<r){
                    int mid=(l+r)/2;
                    if(y-b[mid]<=u&&query(mid,le)<=k) r=mid;
                    else l=mid+1;
                }
                if(y-b[l]>u)break;
                if(k<a[le]){
                    f=1;
                    u-=y-b[le];
                    l=b[le];
                }else{
                    k+=que(l,le);
                    le=l-1;
                    u-=y-b[l];
                    y=b[l];
                }
            }
        }
        cout<<k<<" ";
    }
    cout<<"\n";
}

signed main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    ios::sync_with_stdio(0);
    _2[0]=1;
    for(int i=1;i<=20;i++) _2[i]=2*_2[i-1];
    int c,t;
    cin>>c>>t;
    while(t--){
        solve();
    }
    return 0;
}