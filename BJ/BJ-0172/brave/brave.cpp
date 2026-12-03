#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
int l[500005],r[500005];
ll a[500005],x[500005],s[500005],st[500005][21];
ll query(int ql,int qr){
    return max(st[ql][__lg(qr-ql+1)],st[qr-(1<<__lg(qr-ql+1))+1][__lg(qr-ql+1)]);
}
int main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    ios::sync_with_stdio(0);cin.tie(0);
    int _;cin>>_>>_;
    while(_--){
        int n,q;cin>>n>>q,a[0]=a[n+1]=1e18,x[0]=-1e18,x[n+1]=1e18;
        for(int i=1;i<=n;i++) cin>>a[i],s[i]=s[i-1]+a[i],st[i][0]=a[i];
        for(int i=1;i<=n;i++) cin>>x[i];
        for(int j=1;j<=__lg(n);j++)
            for(int i=1;i+(1<<j)-1<=n;i++){
                st[i][j]=max(st[i][j-1],st[i+(1<<j-1)][j-1]);
            }
        for(int i=1;i<=n;i++){
            int L=i+1,R=n;
            while(L<=R){
                int mid=(L+R)/2;
                if(query(i+1,mid)>2*a[i]) R=mid-1;
                else L=mid+1;
            }
            r[i]=L,L=1,R=i-1;
            while(L<=R){
                int mid=(L+R)/2;
                if(query(mid,i-1)>2*a[i]) L=mid+1;
                else R=mid-1;
            }
            l[i]=R;
        }
        while(q--){
            ll b,y,t;cin>>b>>y>>t;
            int id=lower_bound(x+1,x+n+1,y)-x,idl=id-1,idr=id;
            ll L=y,R=x[idr];
            while(1){
                if(t<R-L||idr>n) break;
                t-=R-L;
                int f=1;
                if(b>=a[idr]){
                    b+=a[idr],idr++,t-=x[idr]-x[idr-1],R=x[idr];
                    if(t<0){f=0;break;}
                    while(idr<=n&&b>=a[idr]){
                        if(x[r[idr]]-x[idr]>t){
                            f=0,b+=s[upper_bound(x+1,x+n+1,x[idr]+t)-x-1]-s[idr-1];
                            break;
                        }
                        t-=x[r[idr]]-x[idr],b+=s[r[idr]-1]-s[idr-1],idr=r[idr],R=x[idr];
                    }
                    if(!f||idr>n||!idl) break;
                }
                L=x[idl];
                if(t<R-L||b<a[idl]) break;
                b+=a[idl],idl--,L=x[idl],t-=R-L;
                if(t<0) break;
                while(idl&&b>=a[idl]){
                    if(x[idl]-x[l[idl]]>t){
                        f=0,b+=s[idl]-s[lower_bound(x+1,x+n+1,x[idl]-t)-x-1];
                        break;
                    }
                    t-=x[idl]-x[l[idl]],b+=s[idl]-s[l[idl]],idl=l[idl],L=x[idl];
                }
                if(!f||idl<1) break;
            }
            cout<<b<<' ';
        }
        cout<<'\n';
    }
}