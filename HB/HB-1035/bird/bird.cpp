#include<bits/stdc++.h>
using namespace std;
const int mod = 1e9 + 7;
long long ans = 0;
const int b = 100007;
int a[100010],n,p,d[100010];
int qp(int a,int k){
    int as = 1;
    while(k){
        if(k & 1) as = (as * 1ll * a) % mod;
        a = a * 1ll * a % mod;
        k >>= 1;;
    }
    return as;
}
int hsh(){
    int h = 0;
    for(int i = 1;i <= n;i++){
        h = (h * 1ll + (a[i] * 1ll * qp(b,i)) % mod) % mod;
    }
    return h;
}
map<int,int> mp;
void dfs(int step){
    if(step > n){
        int h = hsh();
        if(mp[h] != 1){
            long long sum = 0;
            for(int i = 1;i <= n;i++){
                sum += a[i];
            }
            mp[h] = 1;
            ans = (ans + qp(p,sum)) % mod;
        }
    }
    for(int i = 1;i <= n;i++){
        for(int l = 1;l <= i;l++){
            for(int r = i;r <= n;r++){
                for(int j = l;j <= r;j++){
                    d[j] = a[j];
                    a[j] = i;
                }
                dfs(step + 1);
                for(int j = l;j <= r;j++){
                    a[j] = d[j];
                }
            }
        }
    }
}
int main(){
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    int c,t;
    cin>>c>>t;
    while(t--){
        ans = 0;
        int n,p;
        cin>>n>>p;
        for(int i = 1;i <= n;i++){
            cin>>a[i];
        }
        dfs(0);
        cout<<ans<<"\n";
    }
    return 0;
}
