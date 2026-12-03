#include <bits/stdc++.h>
#define ll long long
using namespace std;
const int N=5e5+10,K=25;
const ll inf=4e18;
int n,q;
int cnt=0;
ll a[N],x[N],sum[N],st_mx1[K][N],st_mx2[K][N],lg2[N];
inline ll qmx1(int l,int r){
    int k=lg2[r-l+1];
    return max(st_mx1[k][l],st_mx1[k][r-(1<<k)+1]);
}
inline ll qmx2(int l,int r){
    int k=lg2[r-l+1];
    return max(st_mx2[k][l],st_mx2[k][r-(1<<k)+1]);
}
inline int calc1(int p,ll b,ll len){
    if(a[p]<=b){
        b+=a[p];
    }else{
        return -1;
    }
    ll lim=b-sum[p],l=p,r=n,res=-1;
    while(l<=r){
        int mid=(l+r)/2;
        if(qmx1(p,mid)<=lim && x[mid]-x[p]<=len){
            res=mid;
            l=mid+1;
        }else{
            r=mid-1;
        }
    }
    return res;
}
inline int calc2(int p,ll b,ll len){
    if(a[p]<=b){
        b+=a[p];
    }else{
        return -1;
    }
    ll lim=b+sum[p-1],l=1,r=p,res=-1;
    while(l<=r){
        int mid=(l+r)/2;
        if(qmx2(mid,p)<=lim && x[p]-x[mid]<=len){
            res=mid;
            r=mid-1;
        }else{
            l=mid+1;
        }
    }
    return res;
}
inline void solve(){
    cin >>n>>q;
    sum[0]=0;
    for(int i=1;i<=n;i++){
        cin >>a[i];
        sum[i]=sum[i-1]+a[i];
    }
    for(int i=1;i<=n;i++){
        cin >>x[i];
        x[i]+=1e9;
    }
    for(int i=1;i<=n;i++){
        for(int j=0;j<K;j++){
            st_mx1[j][i]=st_mx2[j][i]=-inf;
        }
    }
    for(int i=1;i<=n;i++){
        st_mx1[0][i]=a[i]-sum[i-1];
        st_mx2[0][i]=a[i]+sum[i];
    }
    for(int j=1;j<K;j++){
        for(int i=1;i+(1<<j)-1<=n;i++){
            st_mx1[j][i]=max(st_mx1[j-1][i],st_mx1[j-1][i+(1<<(j-1))]);
            st_mx2[j][i]=max(st_mx2[j-1][i],st_mx2[j-1][i+(1<<(j-1))]);
        }
    }
    for(int i=2;i<=n;i++){
        lg2[i]=lg2[i/2]+1;
    }
    while(q--){
        ll t,pos,oo,lim;
        ll stl,str,op=1,tim=0;
        cin >>t>>oo>>lim;
        oo+=1e9;
        pos=upper_bound(x+1,x+n+1,oo)-x;
        lim-=x[pos]-oo;
        str=pos;
        stl=pos-1;
        for(int i=1;i<=70;i++){
            if(op){
                if(str==n+1){
                    break;
                }
                tim+=abs(x[str]-x[pos]);
                int nr=calc1(str,t,lim-tim);
                if(nr==-1){
                    op=0;
                    tim+=abs(x[str]-x[pos]);
                    pos=str;
                    continue;
                }
                t+=sum[nr]-sum[str-1];
                tim+=abs(x[nr+1]-x[str]);
                str=pos=nr+1;
                op=0;
                if(nr==n){
                    break;
                }
            }else{
                if(stl==0){
                    break;
                }
                tim+=abs(x[pos]-x[stl]);
                int nl=calc2(stl,t,lim-tim);
                if(nl==-1){
                    op=1;
                    tim+=abs(x[stl]-x[pos]);
                    pos=stl;
                    continue;
                }
                t+=sum[stl]-sum[nl-1];
                tim+=abs(x[stl]-x[nl-1]);
                stl=pos=nl-1;
                op=1;
                if(nl==1){
                    break;
                }
            }
        }
        cout <<t<<" ";
    }
    cout <<"\n";
    return ;
}
int main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);
    int c,t;
    cin >>c>>t;
    while(t--){
        cnt++;
        solve();
    }
    return 0;
}//d
