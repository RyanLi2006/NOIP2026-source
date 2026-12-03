#include<bits/stdc++.h>
#define int long long
using namespace std;
const int maxn=5005;
const int MOD=1e9+7;
int cid,tc,n,p;
int a[maxn];
int pw[maxn*maxn];
void solve(){
    cin>>n>>p;
    for(int i=1;i<=n;i++) cin>>a[i];
    pw[0]=1;
    for(int i=1;i<=n*n;i++) pw[i]=pw[i-1]*p%MOD;
    int sum=0;
    for(int i=1;i<=n;i++) sum+=a[i];
    if(n==1){
        if(a[1]==0){
            cout<<(pw[0]+pw[1])%MOD<<'\n';
        }
        else{
            cout<<pw[1]<<'\n';
        }
    }
    else if(n<=3){
        int cnt[10];
        for(int i=0;i<=10;i++){
            cnt[i]=0;
        }
        int ans=0;
        for(int i=sum;i<=9;i++) ans=(ans+pw[i]*i)%MOD;
    }
    else{
        cout<<pw[sum]<<'\n';
    }
}
signed main(){
    ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    cin>>cid>>tc;
    while(tc--) solve();
    return 0;
}