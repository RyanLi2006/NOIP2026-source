#include <bits/stdc++.h>
#define ll long long
using namespace std;
const int maxn = 2e5 + 50, mod = 1e9 + 7;

int ID, T, n, p, a[maxn], ct[maxn];
map<vector<int>, int> mp;
vector<int> st;

int ksm(int a, int b){
    int res = 1;
    for(; b; a = 1ll * a * a % mod, b >>= 1) if(b & 1) res = 1ll * res * a % mod;
    return res;
}

void Add(int &x, int y){ ((x += y) >= mod) && (x -= mod); }

void dfs(vector<int> x){
    // for(int i : x) cerr << i << ' ';
    // cerr << endl;
    vector<int> y, z;
    for(int i : x) z.push_back(i), y.push_back(i);
    for(int i = 1; i <= n; i++){
        for(int j = 1; j <= n; j++){
            for(int x = i; x <= j; x++){
                for(int k = i; k <= j; k++) y[k - 1] = x;
                if(!mp.count(y)){
                    mp[y]++;
                    dfs(y);
                }
                for(int k = i; k <= j; k++) y[k - 1] = z[k - 1];
            }
        }
    }
}

void solve1(){
    cin >> n >> p, mp.clear(), st.clear();
    for(int i = 1; i <= n; i++){
        cin >> a[i];
        st.push_back(a[i]);
    }
    mp[st]++, dfs(st);
    int ans = 0;
    for(auto t : mp){
        int S = 0;
        for(auto i : t.first) S += i;
        Add(ans, ksm(p, S));
        ct[S]++;
    }
    // for(int i = 1; i <= n * n;i ++) cerr << ct[i] << ' ';
    // cerr << endl;
    cout << ans << '\n';
}

int main(){
    freopen("bird.in", "r", stdin);
    freopen("bird.out", "w", stdout);
    ios::sync_with_stdio(0);
    cin.tie(0), cout.tie(0);
    cin >> ID >> T;
    while(T--){
        // if(ID <= 2)
         solve1();
        
    }
    // solve1();
    return 0;
}
/*
1 2 3 
1 1 3 
2 2 3 
1 1 1 
2 2 1 
1 2 1 
2 2 2 
1 2 2 
1 1 2 
3 3 3 
1 3 3 
3 2 3 
3 2 2 
2 3 3 

*/