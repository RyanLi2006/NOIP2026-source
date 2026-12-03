#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N=5e5+5;
int C,T;
int st[N][20];
ll sum[N];
int n,q;
int a[N],x[N];//魔物的攻击力和坐标
int b[N],y[N];
ll rr[N];//勇者的攻击力和坐标,以及该次挑战的时长
void f(){
    memset(st,0,sizeof(st));
    for(int i=1;i<=n;i++) cin>>a[i];
    for(int i=1;i<=n;i++) cin>>x[i];
    for(int i=1;i<=q;i++) cin>>b[i]>>y[i]>>rr[i];
    int k=log2(n);
    for(int i=1;i<=n;i++) sum[i]=sum[i-1]+a[i];
    for(int j=0;j<=k;j++){
        for(int i=1;i<=n;i++){
            if(j==0) st[i][j]=a[i];
            else st[i][j]=max(st[i][j-1],st[i+(1<<(j-1))][j-1]);
        }
    }
    return ;
}
ll e(ll m){
    //第一个坐标大于m的魔兽
    ll l=0,r=n+1;
    while(l+1<r){
        ll mid=(r+l)/2;
        if(x[mid]>m) r=mid;
        else l=mid;
    }
    return r;
}
ll ee(ll xs,ll s,ll t,ll g){
    int vis[N]={0};
    t-=x[s]-xs;
    int f=0,fl=0;
    int S=s-1;
    while(t>=0){
        if(s>n||s<=0) return g;
        if(fl==2) return g;

        if(g>=a[s]){

            while(f==0&&t>=0&&s>0&&s<=n&&g>=a[s]){
                g+=a[s];
                t-=x[s+1]-x[s];
                s++;
                f=0;
                fl=0;
            }
            while(f==1&&t>=0&&s>0&&s<=n&&g>=a[s]){//反方向
                g+=a[s];
                t-=x[s]-x[s-1];
                s--;
                f=1;
                fl=0;
            }
        }
        else{
            //换方向
            fl++;
            if(f==0){
                t-=abs(x[s]-x[S]);
            }
            else{
                t-=abs(x[S]-x[s]);
            }
            int yu=s;
            s=S;
            S=yu;
            f=(f+1)&1;
        }
    }
    return g;
}
int main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    cin>>C>>T;
    while(T--){
        cin>>n>>q;
        f();
        for(int i=1;i<=q;i++){
            ll l=y[i],r=l+rr[i];
            l=e(l);
            r=e(r)-1;
            if(l<=r) cout<<ee(y[i],l,rr[i],b[i])<<" ";
            else cout<<b[i]<<" ";
        }
        cout<<endl;
    }
    return 0;
}
