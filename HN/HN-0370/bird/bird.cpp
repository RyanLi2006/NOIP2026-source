#include<bits/stdc++.h>
using namespace std;
const int mod = 1e9 + 7;
int c,t,n,p;
set<vector<int> > st;
vector<int> v;
int fpow(int a,int b){
    int mul = 1;
    while (b){
        if (b & 1) mul = 1ll * mul * a % mod;
        a = 1ll * a * a % mod;
        b >>= 1;
    }
    return mul;
}
void dfs(){
    if (st.count(v)) return;
    st.insert(v);
    for (int i = 1; i <= n; i++) for (int j = i; j <= n; j++){
        vector<int> tmp = v;
        for (int k = i; k <= j; k++) tmp[k] = i;
        swap(v,tmp);
        dfs();
        swap(v,tmp);
        for (int k = i; k <= j; k++) tmp[k] = j;
        swap(v,tmp);
        dfs();
        swap(v,tmp);
    }
}
void solve(){
    cin >> n >> p;
    st.clear();
    v.clear();
    v.push_back(0);
    for (int i = 1,x; i <= n; i++){
        cin >> x;
        v.push_back(x);
    }
    dfs();
    int ans = 0;
    for (vector<int> i : st){
        int sum = 0;
        for (int j = 1; j <= n; j++){
            cerr << i[j] << " \n"[j == n];
            sum += i[j];
        }
        ans = (ans + fpow(p,sum)) % mod;
    }
    cout << ans << '\n';
}
int main(){
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    for (cin >> c >> t; t--; ) solve();
    return 0;
}//观察出A，B性质的序列性质了，然而还是不会