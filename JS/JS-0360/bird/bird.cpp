#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N=5010;
const ll MX=1e18;
const int Mod=1e9+7;
ll cP,T;
ll n,p,a[N],b[N];
ll ans;
ll dep1[N],dep2[N];
bool cantmove[N];
ll quickpow(ll a,ll b){
    ll res=1;
    while(b){
        if(b&1) res=res*a%Mod;
        b>>=1;
        a=a*a%Mod;
    }
    return res;
}
void dfs(int k){
    if(k==n+1){
        ll temp=0;
        //cout<<"cor:";
        for(int i=1;i<=n;i++){
            //cout<<b[i]<<' ';
            temp+=b[i];
        }
        //cout<<endl;
        ans=(ans+quickpow(p,temp))%Mod;
        return;
    }
    int flag=0;
    if(b[k-1]>k-1&&b[k-1]) flag=1;
    else if(b[k-1]==k-1) flag=2;
    else if(b[k-1]==a[k-1]) flag=4;
    else flag=3;
    //for(int i=1;i<=k-1;i++){
    //    cout<<b[i]<<' ';
    //}
    //cout<<flag<<endl;
    for(int i=0;i<=n;i++){
        if(i==0){
            if(a[k]==0&&flag!=1&&dep2[k]==0){
                b[k]=0;
                cantmove[k]=1;
                dfs(k+1);
                cantmove[k]=0;
            }
        }
        else if(i<=k-1&&(flag!=1||b[k-1]==a[k-1])&&(flag!=4||b[k-1]<k-1)&&dep1[i]!=k||i>k-1){
            if(cantmove[i]){
                if(b[i]!=i){
                    continue;
                }
            }
            if(i==a[k]){
                dep1[k]=0;
                dep2[i]--;
                b[k]=i;
                cantmove[k]=1;
                if(dep2[i]==0) cantmove[k]=0;
                dfs(k+1);
                cantmove[k]=0;
                continue;
            }
            dep1[k]=i;
            dep2[i]++;
            b[k]=i;
            dfs(k+1);
            dep2[i]--;
            dep1[k]=0;
        }
    }
    return;
}
void solve(){
    dfs(1);
    cout<<ans<<'\n';
    return;
}
int main(){
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    cin>>cP>>T;
    while(T--){
        cin>>n>>p;
        for(int i=1;i<=n;i++){
            cin>>a[i];
        }
        ans=0;
        solve();
    }
    return 0;
}
