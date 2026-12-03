#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N = 2e5 + 5, mod = 1e9 + 7;
int cid, T, n, k, ans, a[N], b[N], p[N], l[N], r[N];
map<vector<int>, bool> mp;
int ksm(int a, int b){
    int res = 1;
    while(b){
        if(b & 1) res = res * a % mod;
        a = a * a % mod, b >>= 1;
    }
    return res;
}
void dfs(int x){
    if(x > n){
        for(int i = 1; i <= n; i++) b[i] = a[i];
        for(int i = 1; i <= n; i++)
            for(int j = l[p[i]]; j <= r[p[i]]; j++)
                b[j] = p[i];
        vector<int> tmp;
        int sum = 0;
        for(int i = 1; i <= n; i++)
            tmp.emplace_back(b[i]), sum += b[i];
        if(!mp.count(tmp)) mp[tmp] = 1, ans += ksm(k, sum);
        return;
    }
    for(int i = 1; i <= n; i++){
        for(int j = i - 1; j <= n; j++){
            if(i > j || (i <= x && x <= j)){
                l[x] = i, r[x] = j;
                dfs(x + 1);
            }
        }
    }
}
void solve(){
    cin >> n >> k;
    ans = 0;
    for(int i = 1; i <= n; i++) cin >> a[i], p[i] = i;
    do{
        dfs(1);
    }while(next_permutation(p + 1, p + 1 + n));
    cout << ans << '\n';
}
signed main(){
    freopen("bird.in", "r", stdin);
    freopen("bird.out", "w", stdout);
    cin.tie(0)->sync_with_stdio(0);
    cin >> cid >> T;
    while(T--) solve();
    return 0;
}
/*
考虑哪些数列是不可能出现的

这题应该是性质题，A，B，C，D加起来基本上满了

A我都不会啊

我不会T3暴力，再见了,连4分的都不会

为什么全世界都会T2
明年再战？


后面两题一分都弄不出来

T3完全不会分类，暴力模拟也不好检验，写个啥

一年以来水平没有任何涨进，去年的我都能拿148

为啥啊，连T2都写不出来，T3，T4连暴力都出不来

我讨厌自己

还有52min退役

反复赋值x是不是没有意义的，所有区间都可以通过一次x=1~n的操作得到？
但是操作顺序还是会影响结果？

考虑暴力枚举每个颜色操作的区间与顺序，时间复杂度 (n ^ 2) ^ (n) * 2 ^ n

哪怕是2^n*(n^2)呢，这样就有36分，否则只有8分

枚举颜色后dp？
41min

T4号要根据炸弹爆炸顺序的贪心/dp设计拆除的贪心/dp 没时间

8分就8分

只有4分
*/