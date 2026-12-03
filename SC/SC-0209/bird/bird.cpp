#include<bits/stdc++.h>
using namespace std;
using ll = long long;
const int mx_exp = 25000005;
const int mod = 1e9 + 7;
int pw[mx_exp];
vector<int> a; int n , p;
map<vector<int> , bool> vis;
vector<vector<int>> ans;
inline void dfs(vector<int> res){
    if(vis[res]){ return; }
    ans.push_back(res);
    vis[res] = true; 
    for(int i = 1 ; i <= n ; i++){
        for(int l = 1 ; l <= i ; l++){
            for(int r = i ; r <= n ; r++){
                vector<int> cur; cur = res;
                for(int j = l ; j <= r ; j++){
                    cur[j] = i;
                } dfs(cur);
            }
        }
    }
}
inline void sol(){
    cin >> n >> p;
    int lim_exp = n * n;
    pw[0] = 1;
    for(int i = 1 ; i <= lim_exp ; i++){ pw[i] = (ll)pw[i - 1] * p % mod; }
    a.resize(n + 1);
    for(int i = 1 ; i <= n ; i++){ cin >> a[i]; }
    dfs(a); int sum = 0;
    for(auto res : ans){
        int cur = 0;
        for(int i = 1 ; i <= n ; i++){
            cur += res[i];
            // cout << res[i] << " ";
        } 
        // cout << "\n";
        sum += pw[cur];
        if(sum >= mod){ sum -= mod; }
        vis[res] = false;
    } 
    // cout << "======\n";
    cout << sum << "\n";
    ans.clear();
}
int main(){
    freopen("bird.in" , "r" , stdin);
    freopen("bird.out" , "w" , stdout);
    ios::sync_with_stdio(false); cin.tie(0); cout.tie(0);
    int c , t; cin >> c >> t;
    while(t--){
        sol();
    }



    return 0;
}