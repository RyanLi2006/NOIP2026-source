#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
#define int ll
const int N=5e5+7;
const int inf=1e18;
int n,q,a[N],p[N],s[N],tmp[N][20],t2[N][20];
inline int query(int l,int r){
    if(l>r)return inf;
    int t=__lg(r-l+1);
    return max(tmp[l][t],tmp[r-(1<<t)+1][t]);
}
inline int query2(int l,int r){
    if(l>r)return inf;
    int t=__lg(r-l+1);
    return max(t2[l][t],t2[r-(1<<t)+1][t]);
}
inline int calc(int l,int r){
    if(l>r)return 0ll;
    return s[r]-s[l-1];
}
inline void solve(){
    cin>>n>>q;
    for(int i=1;i<=n;i++)cin>>a[i],s[i]=s[i-1]+a[i];
    for(int i=1;i<=n;i++)cin>>p[i];
    for(int i=1;i<=n;i++)tmp[i][0]=a[i]-s[i-1];
    for(int j=1;j<20;j++)
    for(int i=1;i+(1<<j)-1<=n;i++)tmp[i][j]=max(tmp[i][j-1],tmp[i+(1<<j-1)][j-1]);
    for(int i=1;i<=n;i++)t2[i][0]=a[i]+s[i];
    for(int j=1;j<20;j++)
    for(int i=1;i+(1<<j)-1<=n;i++)t2[i][j]=max(t2[i][j-1],t2[i+(1<<j-1)][j-1]);
    for(int gg=1;gg<=q;gg++){
        int b,y,t;cin>>b>>y>>t;
        int x=lower_bound(p+1,p+1+n,y)-p;
        int l=x-1,r=x,ff=1,res=b,g=y;
        while(1){
            if(t<=0)break;
            if(ff&&r>n)break;
            if(!ff&&l<=0)break;
            // cout<<ff<<" "<<res<<" "<<g<<" "<<t<<"\n";
            if(ff){
                int ql=r,qr=n,rs=-1;
                while(ql<=qr){
                    int mid=(ql+qr)/2;
                    if(query(r,mid)<=res-s[r-1]&&p[mid]-g<=t)rs=mid,ql=mid+1;
                    else qr=mid-1;
                }
                // cout<<rs<<" "<<res<<"\n";
                if(rs==-1){
                    if(p[r]-g<=t){
                        t-=p[r]-g;
                        g=p[r];
                    }else break;
                    if(l<=0)break;
                    if(g-p[l]>t)break;
                    if(a[l]>res)break;
                    ff^=1;
                    continue;
                }
                if(rs<n){
                    t-=p[rs+1]-g;
                    g=p[rs+1];
                    res+=calc(r,rs);
                    r=rs+1;
                    ff^=1;
                }else{
                    res+=calc(r,rs);
                    break;
                }
            }else{
                int ql=1,qr=l,rs=-1;
                while(ql<=qr){
                    int mid=(ql+qr)/2;
                    if(query2(mid,l)<=res+s[l]&&g-p[mid]<=t)rs=mid,qr=mid-1;
                    else ql=mid+1;
                }
                if(rs==-1){
                    if(g-p[l]<=t){
                        t-=g-p[l];
                        g=p[l];
                    }else break;
                    if(r>n)break;
                    if(p[r]-g>t)break;
                    if(a[r]>res)break;
                    ff^=1;
                    continue;
                }
                if(rs>1){
                    t-=g-p[rs-1];
                    g=p[rs-1];
                    res+=calc(rs,l);
                    l=rs-1;
                    ff^=1;
                }else{
                    res+=calc(rs,l);
                    break;
                }
            }
        }
        cout<<res<<" \n"[gg==q];
    }
}
signed main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);cout.tie(0);
    int c,T;cin>>c>>T;
    while(T--)solve();
}
/*
0 1
6 1
30 8 30 2 1 1
-6 -4 -2 0 2 4
21 -5 1000
*/