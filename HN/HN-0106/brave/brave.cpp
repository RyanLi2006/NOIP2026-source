#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=1e5+10;
int C,T,n,q;
int a[N],x[N];
int sum[N];
int c[N][21],d[N][21],log_2[N];
int getmaxc(int l,int r){
    int b=log_2[r-l+1];
    return max(c[l][b],c[r-(1<<b)+1][b]);
}
int getmaxd(int l,int r){
    int b=log_2[r-l+1];
    return max(d[l][b],d[r-(1<<b)+1][b]);
}
int find(int t,int l,int r){
    l--,r++;
    while(l<r-1){
        int mid=(l+r)>>1;
        if(x[mid]<=t) l=mid;
        else r=mid;
    }
    return l;
}
int findc(int t,int l,int r,int x){
    l--,r++;
    while(l<r-1){
        int mid=(l+r)>>1;
        if(t>=getmaxc(x,mid)) l=mid;
        else r=mid;
    }
    return l;
}
int findd(int t,int l,int r,int x){
    l--,r++;
    while(l<r-1){
        int mid=(l+r)>>1;
        if(t>=getmaxd(mid,x)) r=mid;
        else l=mid;
    }
    return r;
}
void solve(){
    cin>>n>>q;
    for(int i=1;i<=n;i++) cin>>a[i];
    for(int i=1;i<=n;i++) cin>>x[i];
    for(int i=1;i<=n;i++) sum[i]=sum[i-1]+a[i],c[i][0]=a[i]-sum[i-1],d[i][0]=a[i]+sum[i];
    for(int j=1;j<=20;j++){
        for(int i=1;i<=n;i++){
            c[i][j]=max(c[i][j-1],c[i+(1<<(j-1))][j-1]);
            d[i][j]=max(d[i][j-1],d[i+(1<<(j-1))][j-1]);
        }
    }
    while(q--){
        int b,y,step;
        cin>>b>>y>>step;
        int nowl=find(y,1,n),nowr=nowl+1,now;
        step-=x[nowr]-y;
        now=nowr;
        if(step<0) {cout<<b<<" ";continue;}
        if(step==0){
            if(nowr<=n&&a[nowr]<=b) b+=a[nowr];
            cout<<b<<' ';
            continue;
        }
        while(step>0){
            int p;
            p=findc(b-sum[nowr-1],nowr,n,nowr)+1;
            if(p<=n&&step>=x[p]-x[now]) step-=(x[p]-x[now]),b+=sum[p-1]-sum[nowr-1],now=nowr=p;
            else {
                int l=nowr-1,r=n+1;
                while(l<r-1){
                    int mid=(l+r)>>1;
                    if(x[mid]-x[now]<=step) l=mid;
                    else r=mid;
                }
                b+=sum[l]-sum[nowr-1];
                step=0;
                break;
            }
            if(now>n) break;
            p=findd(b+sum[nowl],1,nowl,nowl)-1;
            if(p>=1&&step>=x[now]-x[p]) step-=(x[now]-x[p]),b+=sum[nowl]-sum[p],now=nowl=p;
            else {
                int l=0,r=nowl+1;
                while(l<r-1){
                    int mid=(l+r)>>1;
                    if(x[now]-x[mid]<=step) r=mid;
                    else l=mid;
                }
                b+=sum[nowl]-sum[r];
                step=0;
                break;
            }
            if(now<1) break;
        }
        cout<<b<<" ";
    }
    cout<<"\n";
    return ;
}
signed main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    log_2[1]=0;
    for(int i=2;i<=1e5;i++) log_2[i]=log_2[i/2]+1;
    cin>>C>>T;
    while(T--) solve();
    return 0;
}