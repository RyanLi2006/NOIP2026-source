#include <bits/stdc++.h>
using namespace std;
#define ll long long
const ll N=5e5+10,MOD=1e9+7;
ll c,t,n,p,a[N],b[N],ans,P[N];
bool isz[N];
bool check(ll r){
    if(r>n)return 1;
    //cout<<"CHECK"<<r<<endl;
    bool res=0;
    if(a[r]==b[r]){
        //cout<<"-!z "<<r<<endl;
        isz[r]=0;
        res=check(r+1);
        if(res){
            for(ll i=min(b[r],r);i<=r||i<=b[r];i++){
                if(isz[i]){
                    //cout<<i<<" !z!"<<endl;
                    res=0;
                    break;
                }
                for(ll j=min(b[i],i);j<i||j<b[i];j++){
                    if(b[j]==i){
                        //cout<<i<<" "<<j<<" !c!"<<endl;
                        res=0;
                        break;
                    }
                }
            }
        }
        if(!res){
            //cout<<"z "<<r<<endl;
            isz[r]=1;
            if(check(r+1)){
                res=1;
            }
        }
        return res;
    }
    if(b[r]==0){
        //cout<<"z "<<r<<endl;
        isz[r]=1;
        return check(r+1);
    }
    //cout<<"-z "<<r<<endl;
    isz[r]=0;
    res=check(r+1);
    if(res){
        for(ll i=min(b[r],r);i<=r||i<=b[r];i++){
            if(isz[i]){
                //cout<<i<<" z!"<<endl;
                return 0;
            }
            for(ll j=min(b[i],i);j<i||j<b[i];j++){
                if(b[j]==i){
                    //cout<<i<<" "<<j<<" c!"<<endl;
                    return 0;
                }
            }
        }
    }
    return res;
}
void dfs(ll x,ll sum){
    if(x>n){
        //for(ll i=1;i<=n;i++)cout<<b[i]<<" ";
        //cout<<endl;
        if(check(1)){
            //cout<<"YE"<<endl;
            ans=(ans+P[sum])%MOD;
        }
        
        return;
    }
    if(a[x]==0){
        b[x]=0;
        dfs(x+1,sum);
    }
    for(ll i=1;i<=n;i++){
        b[x]=i;
        dfs(x+1,sum+i);
    }
}
int main(){
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    P[0]=1;
    cin>>c>>t;
    while(t--){
        cin>>n>>p;
        ans=0;
        for(ll i=1;i<N;i++){
            P[i]=P[i-1]*p%MOD;
        }
        for(ll i=1;i<=n;i++){
            cin>>a[i];
        }
        dfs(1,0);
        cout<<ans<<endl;
    }
    return 0;
}
/*
0 1000
3 1
2 1 0
*/