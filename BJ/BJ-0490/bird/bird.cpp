#include<bits/stdc++.h>
#define int long long
using namespace std;
const int mod2 = 998244853;
const int mod = 1e9 + 7;
const int N = 5005;
int c, T, n, p, a[N], f[N];
int ksm(int a, int b){
    int c = 1;
    while(b){
        if(b & 1){
            c *= a; c %= mod;
        }
        a *= a; a %= mod;
        b >>= 1;
    }
    return c;
}
int ans = 0;
unordered_map<string, bool> mp;
void solve1(string s){ //暴力
    // cout << " - " << s << endl;
    if(mp.find(s) != mp.end()) return;
    mp[s] = true;
    int sum = 0;
    for(int i = 0; i < s.size(); ++i){
        sum += s[i] - '0';
    }
    ans += ksm(p, sum); ans %= mod;
    for(int l = 0; l < s.size(); ++l){
        for(int r = 0; r < s.size(); ++r){
            for(int x = l; x <= r; ++x){
                string t; t = s;
                for(int q = l; q <= r; ++q) t[q] = x + 1 + '0';
                solve1(t);
            }
        }
    }
}
signed main(){
    freopen("bird.in", "r", stdin);
    freopen("bird.out", "w", stdout);
    ios::sync_with_stdio(0); cin.tie(0); cout.tie(0);
    cin >> c >> T;
    while(T--){
        ans = 0;
        mp.clear();
        cin >> n >> p;
        string s;
        for(int i = 1; i <= n; ++i){
            cin >> a[i];
            s += char(a[i] + '0');
        }
        solve1(s);
        cout << ans << endl;
    }
    return 0;
}/*
T3 bird 青鸟
考虑枚举a[i]不变的以此分割? 去重去重
哦哦哦可以覆盖怎么办
    最终序列topo?
一个点有几种情况-不变，变成自己-变成左/右某数 好像P^S可以做吧...(乘P) 
    考虑记录f[i]表示到i位的ans(i及i左边不能选)
    f[i] = f[j] * (p ^ (x * (i - j + 1))) n^3logn 试一下呢?
        有重复怎么办 x 不枚举那个应该就行了吧
先考虑a[i]=i
    每个位置都可以考虑一个散布区间 怎么化P^S啊
唯一的限制是l<=x<=r 时才能修改
P^S有没有办法化一下
n <= 5000
a[i]=0似乎很关键?
?
*/