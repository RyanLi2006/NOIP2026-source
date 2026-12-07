#include<bits/stdc++.h>
using namespace std;
long long c,t,n,q,a[500005],x[500005],b,s,r,cnt=1,fit[10];
long long pro(bool fx,int le,int ri,int nw,long long fi,long long r){
    bool p=true;
    for(int i=1;i<=5;i++){
        if(!fit[i]) {fit[i]=fi;p=false;break;}
        if(p){
            for(int i=2;i<=5;i++){
                fit[i-1]=fit[i];
            }
            fit[5]=fi;
        }
    }
    p=false;
    if(fit[1]==fit[2]&&fit[2]==fit[3]&&fit[3]==fit[4]&&fit[4]==fit[5]) {p=true;}
    if(p) return fi;
    if(fx==0){
        if(le<0) return fi;
        r-=nw-x[le];
        if(r<0) return fi;
        if(fi>=a[le]){
            return pro(0,le-1,ri,x[le],fi+a[le],r);
        }
        else {
            return pro(1,le,ri,x[le],fi,r);
        }
    }
    else {
        if(ri>n) return fi;
        r-=x[ri]-nw;
        if(r<0) return fi;
        if(fi>=a[ri]){
            return pro(1,le,ri+1,x[ri],fi+a[ri],r);
        }
        else {
            return pro(0,le,ri,x[ri],fi,r);
        }
    }
}
int main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    ios::sync_with_stdio;
    cin.tie(nullptr);
    cin>>c>>t;
    while(t--){
        cin>>n>>q;
        for(int i=1;i<=n;i++){
            cin>>a[i];
        }
        for(int i=1;i<=n;i++){
            cin>>x[i];
        }
        while(q--){
            cin>>b>>s>>r;
            for(int i=1;i<=5;i++){
                fit[i]=0;
            }
            int y=upper_bound(x+1,x+n+1,s)-(x+1);
            cout<<pro(1,y,y+1,s,b,r);
        }
        cout<<endl;
    }
    return 0;
}
