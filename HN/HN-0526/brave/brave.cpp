#include<bits/stdc++.h>
#define int long long
const int MAXN=5e5+10;
using namespace std;
int c,T;
int n,q,maxn,minn;
int a[MAXN],xx[MAXN],b[MAXN],yy[MAXN],rr[MAXN],pre_max[MAXN],pre_sum[MAXN],nxt[MAXN],las[MAXN];
bool f1;
int hf(int x,int tim){
    int l=1,r=n,res=0;
    while(l<=r){
        int mid=(l+r)/2;
        if(xx[mid]-x<=tim){
            res=mid;
            l=mid+1;
        }else r=mid-1;
    }
    return res;
}
int hhf(int x,int tim){
    int l=1,r=n,res=0;
    while(l<=r){
        int mid=(l+r)/2;
        if(x-xx[mid]<=tim){
            res=mid;
            r=mid-1;
        }else l=mid+1;
    }
    return res;
}
int fh(int x){
    int l=1,r=n,res=0;
    while(l<=r){
        int mid=(l+r)/2;
        if(pre_max[mid]<=x){
            res=mid;
            l=mid+1;
        }else r=mid-1;
    }
    return res;
}
int fnxt(int x){
    int l=1,r=n,res=0;
    while(l<=r){
        int mid=(l+r)/2;
        if(nxt[mid]<=x){
            res=mid;
            l=mid+1;
        }else r=mid-1;
    }
    return res;
}
int flas(int x){
    int l=1,r=n,res=0;
    while(l<=r){
        int mid=(l+r)/2;
        if(las[mid]<=x){
            res=mid;
            r=mid-1;
        }else l=mid+1;
    }
    return res;
}
signed main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
    cin>>c>>T;
    while(T--){
        cin>>n>>q;
        f1=1;
        for(int i=1;i<=n;i++){
            cin>>a[i];
            pre_sum[i]=pre_sum[i-1]+a[i];
        }
        for(int i=1;i<=n;i++)cin>>xx[i];
        for(int i=1;i<=q;i++){
            cin>>b[i]>>yy[i]>>rr[i];
            if(yy[i]>=xx[1])
                f1=0;
        }
        if(f1){
            for(int i=1;i<=n;i++){
                pre_max[i]=max(pre_max[i-1],a[i]-pre_sum[i-1]);
            }
            for(int i=1;i<=q;i++){
                int q=hf(yy[i],rr[i]),p=fh(b[i]);
                cout<<b[i]+pre_sum[min(q,p)]<<" ";
            }
        }
        else{
            for(int i=1;i<=q;i++){
                int sx=hf(yy[i],0)+1;
                maxn=sx-1,minn=sx;
                for(int j=1;j<=n;j++)nxt[j]=las[j]=0;
                for(int j=sx;j<=n;j++){
                    nxt[j]=max(nxt[j-1],a[j]-(pre_sum[i-1]-pre_sum[sx-1]));
                }for(int j=sx-1;j>=1;j--){
                    las[j]=max(las[j+1],a[j]-(pre_sum[sx]-pre_sum[j+1]));
                }
                int u=0;
                while(u<=n){
                    u++;
                    int q=hf(yy[i],rr[i]),p=fnxt(b[i]),o;
                    o=min(q,p);
                    b[i]+=pre_sum[o]-pre_sum[maxn];
                    yy[i]=xx[o],rr[i]-=xx[o]-xx[minn];
                    q=hhf(yy[i],rr[i]),p=flas(b[i]);
                    int o1=min(p,q);
                    if(o==maxn&&o1==minn)break;
                    b[i]+=pre_sum[minn]-pre_sum[o1];
                    yy[i]=xx[o1],rr[i]-=xx[maxn]-xx[o];
                }
                cout<<b[i]<<" ";
            }
        }
        cout<<"\n";
    }
    return 0;
}/*
0 2
5 2
1 1 1 1 1
1 2 3 4 5
1 0 2
1 6 100
6 4
5 6 8 5 7 1
-5 -2 1 4 7 9
6 0 10
11 8 100
100 2 1
4 5 1000000000000000
*/