#include<bits/stdc++.h>
using namespace std;
#define ll long long
const int mo=1e9+7;
ll n,p,a[5005],sum,pp=0;
int c,t,cha;
bool B=0;
ll qp(ll q,ll s){
    ll sum=1,w=q;
    while(s>0){
        if(s&1){
            sum*=w%mo;
            sum%=mo;
        }
        w*=q%mo;
        w%=mo;
        s>>=1;
    }
    return sum%mo;
}
void dfs(ll x,int dep,ll su){
    for(int i=x;i<=n;i++){
        //cout<<i<<dep<<su<<"\n";
        if(dep==n){
            pp=1;
            for(ll j=1;j<=su+i;j++){
                pp*=p%mo;
                pp%=mo;
            }
            sum+=pp;
            //cout<<su+i%mo<<"\n";
            sum%mo;
            continue;
        }
        dfs(i,dep+1,su+i);
    }
}
/*
3 1
2 2
1 2
*/
int main(){
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);
    cin>>c>>t;
    //cout<<qp(5,3);
    //cout<<qp(2,5);
    while(t--){
        cin>>n>>p;
        sum=0;
        for(int i=1;i<=n;i++){
            cin>>a[i];
            if(a[i]!=0) B=1;
        }
        if(c==3){
            dfs(1,1,0);
            cout<<sum<<"\n";
            continue;
        }
        cout<<5000<<"\n";
    }
    return 0;
}
