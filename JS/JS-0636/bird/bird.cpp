
#include <bits/stdc++.h>
using namespace std;
map<int, int> mp;
long long cnt, c, T, n, p, Mod;

void calc(int v){
    if(mp[v] != 0) return ;
    vector<int> vv;
    for(int i = 0; i < n; i++){
        vv.push_back(v%10);
        v/=10;
    }
    reverse(vv.begin(), vv.end());
    for(int i = 1; i <= n; i++){
        for(int j = 1; j <= n; j++){
            for(int k = i; k <= j; k++){
                int t = 0;
                for(int kk = 1; k <= n; k++){
                    if(i <= kk && kk <= j) t = t*10 + kk;
                    else t = t*10+vv[kk-1];
                }
                calc(t);
            }
        }
    }
    int ans = 0;
    for(auto i : vv){
        ans += i;
    }
    long long x = 1;
    for(int i = 1; i <= ans; i++){
        x = (x*p)%Mod;
    }
    cnt = (cnt+x)%Mod;
}

int main(){
    ios::sync_with_stdio(0);
    cin.tie(0), cout.tie(0);
   freopen("bird.in", "r", stdin);
   freopen("bird.out", "w", stdout);
    cin >> c >> T;
    Mod = 1e9 + 7;
    while(T--){
            cnt = 0;
            cnt = 0;
        cin >> n >> p;
        int v = 0;
        for(int i = 1,x; i <= n; i++){
            cin >> x;
            v = v*10 + x;
        }
        calc(v);
        cout << cnt << endl;
    }
    return 0;
}

