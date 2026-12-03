#include<bits/stdc++.h>
using namespace std;
using ll=long long;
const int N=5e5+500,LG=21;
int cid,n,q,ln[N];ll a[N],x[N],sa[N],mx[N][LG];
void init(){
    ln[1]=0;
    for(int i=1;i<N;i++)ln[i]=ln[i>>1]+1;
}
void work(){
    cin>>n>>q;
    for(int i=1;i<=n;i++)cin>>a[i];
    for(int i=1;i<=n;i++)cin>>x[i];
    for(int i=1;i<=n;i++){
        sa[i]=sa[i-1]+a[i];
        mx[i][0]=a[i];
    }
    for(int j=1;j<LG;j++){
        for(int i=1;i+(1<<j)-1<=n;i++){
            mx[i][j]=max(mx[i][j-1],mx[i+(1<<(j-1))][j-1]);
        }
    }
    for(int qi=1;qi<=q;qi++){
        ll b,y,t;int l,r;
        cin>>b>>y>>t;
        r=upper_bound(x+1,x+n+1,y)-x,l=r-1;
        auto chkr=[&](int j){
            if(r+(1<<j)-1>n)return 0;
            if(x[r+(1<<j)-1]-y>t)return 0;
            if(mx[r][j]>sa[r-1]-sa[l]+b)return 0;
            return 1;
        };
        auto chkl=[&](int j){
            if(l-(1<<j)+1<1)return 0;
            if(y-x[l-(1<<j)+1]>t)return 0;
            if(mx[l-(1<<j)+1][j]>sa[r-1]-sa[l]+b)return 0;
            return 1;
        };
        if(r!=n+1){
            for(;t>=0;){
                bool flg=0;
                while(chkr(0)){
                    flg=1;
                    for(int j=ln[n-r+1];~j;j--)if(chkr(j)){
                        t-=x[r+(1<<j)-1]-y;
                        y=x[r+(1<<j)-1];
                        r+=(1<<j);
                    }
                }
                if(r==n+1||t<x[r]-y)break;
                t-=x[r]-y,y=x[r];
                while(chkl(0)){
                    flg=1;
                    for(int j=ln[l];~j;j--)if(chkl(j)){
                        t-=y-x[l-(1<<j)+1];
                        y=x[l-(1<<j)+1];
                        l-=(1<<j);
                    }
                }
                if(l==0||t<y-x[l])break;
                t-=y-x[l],y=x[l];
                if(!flg)break;
            }
        }
        cout<<sa[r-1]-sa[l]+b<<(" \n"[qi==q]);
    }
}
int main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0),cout.tie(0);
    int T;for(cin>>cid>>T,init();T--;)work();
    cout.flush();
    return 0;
}