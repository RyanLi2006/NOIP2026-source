#include<iostream>
#include<algorithm>
using namespace std;
using ll=long long;
const int MAXN=5e5+5;
int mylg2[MAXN];
int n,q;
ll a[MAXN],s[MAXN],x[MAXN];
ll st1[21][MAXN],st2[21][MAXN];
ll query1(int l,int r){
    if(l>r){
        return -1e18;
    }
    int k=mylg2[r-l+1];
    return max(st1[k][l],st1[k][r-(1<<k)+1]);
}
ll query2(int l,int r){
    if(l>r){
        return -1e18;
    }
    int k=mylg2[r-l+1];
    return max(st2[k][l],st2[k][r-(1<<k)+1]);
}
ll ans;
ll b,y,gti;// b gongjili, y zuobiao, gti shichang
ll solve1(){
    int nowl,nowr;
    int id=lower_bound(x+1,x+1+n,y)-x;
    nowl=id;
    nowr=id-1;
    bool nowfront=true;
    ll tim=0;
    while(true){
        // cerr<<nowl<<" "<<nowr<<" "<<nowfront<<" "<<tim<<"\n";
        if((s[nowr]-s[nowl-1]+b)<a[nowl-1]&&(s[nowr]-s[nowl-1]+b)<a[nowr+1]){
            return s[nowr]-s[nowl-1]+b;
        }
        if(nowfront){
            int blt=upper_bound(x+1,x+1+n,gti+y-tim)-x-1;
            // cerr<<"blt:"<<blt<<"\n";
            int efl=nowr;
            int efr=min(n,blt);
            int efmid;
            int newnowr=nowr;
            while(efl<=efr){
                efmid=(efl+efr)/2;
                if((b-s[nowl-1])>=query1(nowr,efmid-1)){
                    efl=efmid+1;
                    newnowr=efmid;
                }else{
                    efr=efmid-1;
                }
            }
            // while(newnowr<n&&newnowr<blt){
            //     // cerr<<nowl<<" "<<nowr<<" "<<newnowr<<" "<<(a[newnowr+1]-s[newnowr])<<" "<<query1(nowr,newnowr)<<"\n";
            //     if((b-s[nowl-1])<query1(nowr,newnowr)){
            //         break;
            //     }
            //     // if((b-s[nowl-1])<(a[newnowr+1]-s[newnowr])){
            //     //     break;
            //     // }
            //     // cerr<<tim<<"\n";
            //     newnowr++;
            // }
            nowr=newnowr;
            if(nowr==n){
                return s[nowr]-s[nowl-1]+b;
            }
            tim+=(x[nowr+1]-y);
            y=x[nowr+1];
            if(tim>gti){
                return s[nowr]-s[nowl-1]+b;
            }
        }else{
            int blt=lower_bound(x+1,x+1+n,y+tim-gti)-x;
            // cerr<<"nowl_blt:"<<blt<<"\n";
            int efl=max(1,blt);
            int efr=nowl;
            int efmid;
            int newnowl=nowl;
            while(efl<=efr){
                efmid=(efl+efr)/2;
                if((s[nowr]+b)>=query2(efmid+1,nowl)){
                    efr=efmid-1;
                    newnowl=efmid;
                }else{
                    efl=efmid+1;
                }
            }
            // while(newnowl>1&&newnowl>blt){
            //     // if((s[nowr]+b)<(a[newnowl-1]+s[newnowl-1])){
            //     //     break;
            //     // }
            //     // cerr<<newnowl<<" "<<nowl<<" "<<(a[newnowl-1]+s[newnowl-1])<<" "<<query2(newnowl,nowl)<<"\n";
            //     if((s[nowr]+b)<query2(newnowl,nowl)){
            //         break;
            //     }
            //     // cerr<<tim<<" "<<a[nowl-1]<<"###\n";
            //     newnowl--;
            // }
            nowl=newnowl;
            if(nowl==1){
                return s[nowr]-s[nowl-1]+b;
            }
            tim+=(y-x[nowl-1]);
            y=x[nowl-1];
            if(tim>gti){
                return s[nowr]-s[nowl-1]+b;
            }
        }
        nowfront=!nowfront;
    }
}
void solve(){
    ans=0;
    scanf("%d %d",&n,&q);
    for(int i=1;i<=n;i++){
        scanf("%lld",&a[i]);
        s[i]=s[i-1]+a[i];
    }
    for(int i=0;i<=n;i++){
        if(i==n){
            st1[0][i]=0;
        }else{
            st1[0][i]=a[i+1]-s[i];
        }
        if(i==0){
            st2[0][i]=0;
        }else{
            st2[0][i]=a[i-1]+s[i-1];
        }
        // cerr<<i<<":"<<st1[0][i]<<"\n";
    }
    for(int i=1;i<=20;i++){
        for(int j=0;j+(1<<i)-1<=n;j++){
            st1[i][j]=max(st1[i-1][j],st1[i-1][j+(1<<(i-1))]);
            st2[i][j]=max(st2[i-1][j],st2[i-1][j+(1<<(i-1))]);
        }
    }
    for(int i=1;i<=n;i++){
        scanf("%lld",&x[i]);
    }
    while(q--){
        scanf("%lld %lld %lld",&b,&y,&gti);
        printf("%lld ",solve1());
    }
    printf("\n");
}
int main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    mylg2[0]=-1;
    for(int i=1;i<MAXN;i++){
        mylg2[i]=mylg2[i>>1]+1;
    }
    int c,T;
    scanf("%d %d",&c,&T);
    while(T--){
        solve();
    }
    return 0;
}