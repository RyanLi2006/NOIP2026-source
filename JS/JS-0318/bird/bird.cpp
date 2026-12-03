#include <bits/stdc++.h>
using namespace std;
#define endl '\n'
#define int long long
const int Mod = 1e9 + 7;

const int N = 5005;

int c, T;
int n, p;
int a[N];

int ksm(int x, int p){
    int tmp = x;
    int res = 1;
    while(p){
        if(p & 1) res = res * tmp % Mod;
        tmp = tmp * tmp % Mod;
        p >>= 1;
    }
    return res;
}

map<vector<int>, bool> mp;

void dfs(vector<int> Now){
    for(int i = 1; i <= n; i ++){
        for(int l = 1; l <= i; l ++){
            for(int r = i; r <= n; r ++){
                vector<int> tmp = Now;
                // cout << "dfs" << endl;
                // cout << i << ' ' << l << ' ' << r  << endl;
                for(int k = l; k <= r; k ++){
                    tmp[k - 1] = i;
                }
                if(!mp[tmp]){
                    mp[tmp] = true;
                    dfs(tmp);
                }
            }
        }
        // cout << "checktmp : " ;
        // for(auto x : tmp){
        //     cout << x;
        // }
        // cout << endl;
        
    }
}

// vector<int> s;
// map<int, int> B;

signed main(){
    freopen("bird.in", "r", stdin);
    freopen("bird.out", "w", stdout);
    cin.tie(0);
    ios::sync_with_stdio(false);
    cin >> c >> T;
    while(T --){
        cin >> n >> p;
        mp.clear();
        // B.clear();
        vector<int> v;
        v.clear();
        for(int i = 1; i <= n; i ++){
            cin >> a[i];
            v.push_back(a[i]);
        }
        mp[v] = true;
        dfs(v);
        int ans = 0;
        for(auto x : mp){
            int sum = 0;
            for(auto y : x.first){
                sum += y;
                // cout << y << ' ';
            }
            // cout << endl;
            // s.push_back(sum);
            // B[sum] ++;
            // cerr << sum << endl;
            ans = (ans + ksm(p, sum)) % Mod;
        }
        // sort(s.begin(), s.end());
        // for(auto x : B){
        //     cout << x.first << ' ' << x.second << endl;
        // }
        // cout << endl;
        cout << ans << endl;
    }

    return 0;
}
/*

g++ a.cpp -o a -O2 -std=c++14 -Wall -Wextra; ./a

ulimit -s xxx * 1024

shuang zhi zhen
bing cha ji
dan diao zhan
hua dong chuang kou
kuai su mi

nya.

*/