#include<bits/stdc++.h>
#define int long long
using namespace std;
int ct,T,n,m,q[500001],ans[500001],kl[500001];
struct node{
    int v,z;
}a[1000001];
bool cmp(node x,node y){
    return x.z<y.z;
}
int f(int x,int d,int t,int tt,int zx,int kill,int qz,int bb,int zz){
    if(tt<=t)x+=qz;
    if(tt>=t||kill>=n||(zx==1&&zz+1>n)||(zx==0&&zz-1<=0)||bb>=2)return x;
    int p=0;
    if(zx==1){
        int xx=zz+1;
        if(x>=a[xx].v){
            if(kl[xx]==0){
                kl[xx]=1;
                p=f(x,q[xx],t,tt+labs(q[xx]-d),zx,kill+1,a[xx].v,0,zz+1);
                kl[xx]=0;
            }
            else p=f(x,q[xx],t,tt+labs(q[xx]-d),zx,kill,0,bb,zz+1);
        }
        else p=f(x,q[xx],t,tt+labs(q[xx]-d),zx-1,kill,0,bb+1,zz+1);
    }
    else{
        int xx=zz-1;
        if(x>=a[xx].v){
            if(kl[xx]==0){
                kl[xx]=1;
                p=f(x,q[xx],t,tt+labs(q[xx]-d),zx,kill+1,a[xx].v,0,zz-1);
                kl[xx]=0;
            }
            else p=f(x,q[xx],t,tt+labs(q[xx]-d),zx,kill,0,bb,zz-1);
        }
        else p=f(x,q[xx],t,tt+labs(q[xx]-d),zx+1,kill,0,bb+1,zz-1);
    }
    return p;
}
signed main(){
    ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    cin>>ct>>T;
    while(T--){
        cin>>n>>m;
        for(int i=1;i<=n;i++)cin>>a[i].v,kl[i]=0;
        for(int i=1;i<=n;i++)cin>>a[i].z;
        sort(a+1,a+n+1,cmp);
        for(int i=1;i<=n;i++)q[i]=a[i].z;
        for(int i=1;i<=m;i++){
            int x,d,t;
            cin>>x>>d>>t;
            if(d>q[n]){
                ans[i]=x;
                continue;
            }
            int zz=lower_bound(q+1,q+n+1,d)-q-1;
            ans[i]=f(x,d,t,0,1,0,0,0,zz);
        }
        for(int i=1;i<=m;i++)cout<<ans[i]<<" ";
        cout<<"\n";
    }
    return 0;
}//big#Surprise@26
