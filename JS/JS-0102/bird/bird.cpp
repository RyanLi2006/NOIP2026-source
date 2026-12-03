#include<bits/stdc++.h>
using namespace std;

#define int long long
const int mod=1e9+7;

int C,T;

bool cA(){
    return C==3;
}
bool cB(){
    return (C>=3&&C<=5)||(C==10)||(C==20)||(C==21);
}

int n,p;
int a[5010];
int qpow(int a,int b){
    if(b==0)return 1;
    int ret=qpow(a,b>>1);
    if(b&1){
        return ret*ret%mod*a%mod;
    }
    return ret*ret%mod;
}

int b[5],ans;
map<int,int>mp;
void dfs(int x){
    if(x>n){
        int sum=0,k=1;
        int c[5];
        for(int i=1;i<=n;++i){
            c[i]=(b[i]==0?a[i]:b[i]);
            k=k*97+c[i];
            sum+=c[i];
        }
        if(mp[k]){
            return ;
        }
        mp[k]=1;
        ans+=qpow(p,sum);
        return ;
    }
    dfs(x+1);
    int c[5];
    memcpy(c,b,sizeof(c));
    for(int y=1;y<=n;++y){
        for(int i=1;i<=y;++i){
            for(int j=y;j<=n;++j){
                memcpy(b,c,sizeof(c));
                for(int k=i;k<=j;++k){
                    b[k]=y;
                }
                dfs(x+1);
            }
        }
    }
    memcpy(b,c,sizeof(c));
}

void clear(){

}

void solve(){
    for(int i=1;i<=n;++i){
        cin>>a[i];
    }
    if(C<=2){
        mp.clear();
        ans=0;
        memset(b,0,sizeof(b));
        dfs(1);
        cout<<ans<<"\n";
    }
    else if(cA()){

    }
    else if(cB()){

    }
}

signed main(){
    ios::sync_with_stdio(false);
    cin.tie(0),cout.tie(0);
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    cin>>C>>T;
    while(T--){
        cin>>n>>p;
        clear();
        solve();
    }
}