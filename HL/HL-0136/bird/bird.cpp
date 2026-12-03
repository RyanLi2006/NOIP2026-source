#include <bits/stdc++.h>
using namespace std;
using ll=long long;
int a[5500];
int c[5500];
ll P=1000000007;
int n;
ll p;
ll ans=0;
ll slowpow(ll x,int a){
    ll k=1;
    for(int i=1;i<=a;i++)k=(k*x)%P;
    return k;
}
void cau(){
    for(int i=1;i<=n;i++){
        if(c[i]==a[i]||c[i]==i)continue;
        if(c[i]>i){
            for(int j=i+1;j<=c[i];j++){
                if(c[j]>c[i]||c[j]<i)return;
            }
        }else{
            for(int j=c[i];j<i;j++){
                if(c[j]<c[i]||c[j]>i)return;
            }
        }
    }
    int sum=0;
    for(int i=1;i<=n;i++)sum+=c[i];
    // cerr<<sum<<"\n";
    ans+=slowpow(p,sum);
}
void dfs(int x){
    if(x==n+1){
        cau();
        return;
    }
    for(int i=0;i<=n;i++){
        c[x]=i;
        dfs(x+1);
    }
}
void solve(){
    ans=0;
    cin>>n>>p;
    for(int i=1;i<=n;i++){
        cin>>a[i];
    }
    dfs(1);
    cout<<ans<<"\n";
}
int main(){
#ifndef HCX
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
#endif 
    int cc,t;
    cin>>cc>>t;
    while(t--)solve();
    return 0;
}
// build: g++ -O2 bird.cpp -o bird -static -std=c++14
// debug: g++ bird.cpp -o bird -Wall -Wextra -Wconversion -Wshadow -fsanitize=address,undefined -DHCX -std=c++14 