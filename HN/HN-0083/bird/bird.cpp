#include<bits/stdc++.h>
using namespace std;
#define int long long
const int mod = 1e9 + 7;
int n,pp,a[5010],b[5010],num;
unordered_map<int,int> mx;
bitset<5010>is,iis;
inline int qp(int x,int y){
    int num = 1;
    while(y){
        if(y & 1)num = (num * x) % mod;
        x = (x * x) % mod;
        y >>= 1;
    }
    return num;
}
void dfs(int x){
    if(x == n + 1){
        int nw = 0;
        for(int i = 1;i <= n;++i)
            nw = nw * 10 + b[i];
        if(mx[nw])return;
        mx[nw] = 1;
        int ans = 0;
        for(int i = 1;i <= n;++i)
            ans += b[i];
        num = (num + qp(pp,ans)) % mod;
        return ;
    }
    int tt[20];
    for(int i = 1;i <= n;++i)
        tt[i] = b[i];
    for(int i = 1;i <= n;++i){
        for(int j = i;j <= n;++j){
            for(int k = i;k <= j;++k){
                if(is[k])continue;
                is[k] = true;
                for(int l = i;l <= j;++l)
                    b[l] = k;
                dfs(x + 1);
                is[k] = false;
                for(int l = i;l <= j;++l)
                    b[l] = tt[l];
            }
        }
    }
    dfs(x + 1);
    return ;
}
signed main(){
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(0),cout.tie(0);
    int c,t;
    cin>>c>>t;
    while(t--){
        cin>>n>>pp;
        num = 0;
        mx.clear();
        for(int i = 1;i <= n;++i){
            cin>>a[i];
            b[i] = a[i];
        }
        dfs(1);
        cout<<num<<"\n";
    }
    return 0;
}