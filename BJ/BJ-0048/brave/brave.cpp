#include<bits/stdc++.h>
using namespace std;
#define int long long
int c,t,n,q,b,y,lim,a[500005],x[500005],s[500005],st[500005][22][2],lg2[500005];
int query(int l,int r,int op){
    int lglen=lg2[r-l+1];
    return max(st[l][lglen][op],st[r-(1<<lglen)+1][lglen][op]);
}
int querys(int l,int r){
    if(r<l) return 0;
    return s[r]-s[l-1];
}
signed main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);
    cin>>c>>t;
    lg2[1]=0;
    for(int i=2;i<=500000;i++) lg2[i]=lg2[i>>1]+1;
    while(t--){
        cin>>n>>q;
        for(int i=1;i<=n;i++) cin>>a[i];
        for(int i=1;i<=n;i++) cin>>x[i];
        for(int i=1;i<=n;i++) s[i]=s[i-1]+a[i];
        //cout<<"||||\n";
        for(int i=1;i<=n;i++) st[i][0][0]=a[i]-s[i-1],st[i][0][1]=a[i]+s[i];
        for(int i=1;(1<<i)<=n;i++)
            for(int j=1;j+(1<<i)-1<=n;j++){
                st[j][i][0]=max(st[j][i-1][0],st[j+(1<<(i-1))][i-1][0]);
                st[j][i][1]=max(st[j][i-1][1],st[j+(1<<(i-1))][i-1][1]);
            }
        int res,nx,pr,nd;
        while(q--){
            cin>>b>>y>>lim;
            res=0,nx=upper_bound(x+1,x+n+1,y)-x,pr=nx-1,nd=y;
            bool rt=1;
            while(true){
                if(b<a[pr]&&b<a[nx]) break;
                if(rt){
                    int l=nx,r=n,st=-1;
                    bool inv=0;
                    while(r-l>1){
                        int mid=(l+r)>>1;
                        if(b-s[nx-1]>=query(nx,mid,0)) l=mid;
                        else r=mid;
                    }
                    for(int i=l;i<=r;i++)
                        if(b-s[nx-1]<query(nx,i,0)){
                            st=i;
                            break;
                        }
                    if(st==-1) inv=1,st=n;
                    if(res+x[st]-nd>lim){
                        int id=upper_bound(x+1,x+n+1,nd+lim-res)-x-1;
                        b+=querys(nx,id);
                        break;
                    }
                    if(inv){
                        b+=querys(nx,n);
                        break;
                    }
                    b+=querys(nx,st-1);
                    nx=st;
                    res+=x[st]-nd;
                    nd=x[st];
                }else{
                    int l=1,r=pr,st=-1;
                    bool inv=0;
                    while(r-l>1){
                        int mid=(l+r)>>1;
                        if(b+s[pr]>=query(mid,pr,1)) r=mid;
                        else l=mid;
                    }
                    for(int i=r;i>=l;i--)
                        if(b+s[pr]<query(i,pr,1)){
                            st=i;
                            break;
                        }
                    if(st==-1) inv=1,st=1;
                    if(res+nd-x[st]>lim){
                        int id=lower_bound(x+1,x+n+1,x[nx]+res-lim)-x;
                        b+=querys(id,pr);
                        break;
                    }
                    if(inv){
                        b+=querys(1,pr);
                        break;
                    }
                    b+=querys(st+1,pr);
                    pr=st;
                    res+=nd-x[st];
                    nd=x[st];
                }
                rt^=1;
            }
            cout<<b<<" ";
        }
        cout<<"\n";
    }
    return 0;
}