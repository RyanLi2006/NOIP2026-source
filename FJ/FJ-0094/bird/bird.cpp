#include<bits/stdc++.h>
#define ll long long
using namespace std;
const int N = 1e6+10,Mod = 1e9+7;
int qpow(int a,int b){
    int res = 1;
    while(b){
        if(b&1)res = 1ll*res*a%Mod;
        a = 1ll*a*a%Mod;
        b>>=1;
    }
    return res;
}
int n,p,ans;
struct node{
    int tmp[7] = {0};
};
int gh(node t){
    int res = 0;
    for(int i = 1;i <= n;i++){
        res = res*7 + t.tmp[i];
    }
    return res;
}
map <int,bool> mp;
node a;

void get_ans(node t){
    int sum = 0;
    for(int i = 1;i<=n;i++){
        sum += t.tmp[i];
    }
    ans += qpow(p,sum);
    ans %= Mod;
}
void dfs(int c,node t){
    if(c > n){
        if(mp[gh(t)])return;
        mp[gh(t)] = 1;
        get_ans(t);
        return;
    }
    for(int l = 1;l <= c;l++){
        for(int r = c;r <= n;r++){
            node tt;
            for(int i = l;i <= r;i++){
                tt.tmp[i] = t.tmp[i];
            }
            for(int i = l;i <= r;i++){
                tt.tmp[i] = c;
            }
            dfs(c+1,tt);
        }
    }
}
void solve(){
    ans = 0;
    mp.clear();
    scanf("%d%d",&n,&p);
    for(int i = 1;i<=n;i++){
        scanf("%d",&a.tmp[i]);
    }
    mp[gh(a)] = 1;
    get_ans(a);
    dfs(1,a);
    printf("%d\n",ans);
}
int main(){
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    int C,T;
    scanf("%d%d",&C,&T);
    while(T--){
        solve();
    }

    return 0;
}/*
0 3
1 2
0
2 2
1 2
3 1
2 1 0
*/

