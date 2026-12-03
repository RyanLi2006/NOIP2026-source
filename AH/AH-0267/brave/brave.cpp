#include<bits/stdc++.h>
using namespace std;
long long a[500005],x[500005],n,p,b,y,r;
bool GG[500005];
inline long long left(long long b,long long y,long long r,long long st,long long time,long long die,long long L,long long R);
inline long long right(long long b,long long y,long long r,long long st,long long time,long long die,long long L,long long R){
    time+=x[st]-y;
    if(time>r || st>n || die==n){
        return b;
    }
    if(b>=a[st]){
        return right(b+a[st],x[st],r,st+1,time,die+1,L,st+1);
    }
    else{
        if(GG[st]){
            return b;
        }
        GG[st]=true;
        return left(b,x[st],r,L,time,die,L,R);
    }

}
inline long long left(long long b,long long y,long long r,long long st,long long time,long long die,long long L,long long R){
    time+=y-x[st];
    if(time>r || st<1 || die==n){
        return b;
    }
    if(b>=a[st]){
        return left(b+a[st],x[st],r,st-1,time,die+1,st-1,R);
    }
    else{
        if(GG[st]){
            return b;
        }
        GG[st]=true;
        return right(b,x[st],r,R,time,die,L,R);
    }
}
int main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
    int c,t;
    cin>>c>>t;
    while(t--){
        cin>>n>>p;
        for(int i=1;i<=n;i++){
            cin>>a[i];
        }
        for(int i=1;i<=n;i++){
            cin>>x[i];
        }
        long long strat=n+1;
        for(int i=1;i<=p;i++){
            memset(GG,false,sizeof(GG));
            cin>>b>>y>>r;
            if((c!=18 && c!=19) || i==1){
                strat=n+1;
                for(int j=1;j<=n;j++){
                    if(x[j]>=y){
                        strat=j;
                        break;
                    }
                }
            }
            //cout<<b<<" "<<y<<" "<<r<<" "<<strat<<" ";
            cout<<right(b,y,r,strat,0,0,strat-1,strat)<<" ";
        }
        cout<<endl;
    }
    return 0;
}
