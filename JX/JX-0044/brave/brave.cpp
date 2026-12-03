#include<bits/stdc++.h>
#define ll long long
using namespace std;
const int N=5e6+12;
ll s[N],a[N],f[22][N],g[22][N],b[N],lg[N];
ll get1(int l,int r){
    int d=lg[r-l+1];
    return max(f[d][l],f[d][r-(1<<d)+1]);
}
ll get2(int l,int r){
    int d=lg[r-l+1];
    return max(g[d][l],g[d][r-(1<<d)+1]);
}
int main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0),cout.tie(0);
    int c,T;
    cin>>c>>T;
    while(T--){
        int n,q;
        cin>>n>>q;
        a[0]=a[n+1]=s[0]=1e18;
        b[0]=-2e9,b[n+1]=2e9,lg[0]=-1;
        for(int i=1;i<=n;i++) cin>>a[i];
        for(int i=1;i<=n;i++) cin>>b[i];
        for(int i=1;i<=n+1;i++){
            s[i]=s[i-1]+a[i];
            lg[i]=lg[i/2]+1;
        }
        for(int i=0;i<=n+1;i++){
            if(i>n) f[0][i]=a[i];
            else f[0][i]=a[i]-(s[n+1]-s[i]);
            if(i<1) g[0][i]=a[i];
            else g[0][i]=a[i]-s[i-1];
        }
        for(int i=1;(1<<i)<=(n+2);i++){
            for(int j=0;j+(1<<i)<=n+2;j++){
                int d=1<<(i-1);
                f[i][j]=max(f[i-1][j],f[i-1][j+d]);
                g[i][j]=max(g[i-1][j],g[i-1][j+d]);
            }
        }
        while(q--){
            int p,nw;ll sum,t;
            cin>>sum>>p>>t;nw=p;
            p=lower_bound(b,b+n+2,p)-b;
            if(p==n+1){
                cout<<sum<<' ';
                continue;
            }
            int l=p-1,r=p,op=1;
            while(t){
                if(a[l]>sum&&a[r]>sum) break;
                if(op){
                    ll tmp=sum-s[r-1];
                    int L=r,R=n+1,pos;
                    while(L<=R){
                        int mid=(L+R)>>1;
                        if(get2(r,mid)<=tmp) L=mid+1;
                        else R=mid-1,pos=mid;
                    }
                    if(b[pos]-nw>t){
                        int ed=upper_bound(b,b+n+2,nw+t)-b-1;
                        if(ed>=r) sum+=(s[ed]-s[r-1]);
                        break;
                    }
                    else{
                        sum+=(s[pos-1]-s[r-1]);
                        if(pos==n+1) break;
                        t-=(b[pos]-nw),nw=b[pos];
                        r=pos,op^=1;
                    }
                }
                else{
                    ll tmp=sum-(s[n+1]-s[l]);
                    int L=0,R=l,pos;
                    while(L<=R){
                        int mid=(L+R)>>1;
                        if(get1(mid,l)<=tmp) R=mid-1;
                        else L=mid+1,pos=mid;
                    }
                    if(nw-b[pos]>t){
                        int ed=lower_bound(b,b+n+2,nw-t)-b;
                        if(l>=ed) sum+=(s[l]-s[ed-1]);
                        break;
                    }
                    else{
                        sum+=(s[l]-s[pos]);
                        if(pos==0) break;
                        t-=(nw-b[pos]),nw=b[pos];
                        l=pos,op^=1;
                    }
                }
            }
            cout<<sum<<' ';
        }
        cout<<'\n';
    }
    return 0;
}