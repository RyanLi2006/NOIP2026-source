#include<bits/stdc++.h>
#define int long long 
using namespace std;

const int N = 5005 , M = 1e9 + 7;
int C , t , n , p , a[N] , P[25000005];
int c[N] , vis[N] , d[N] , ans;
void init(){
    for( int i = 1 ; i <= n ; i++ ) d[i] = 0 , c[i] = 0;
    P[0] = 1;
    for( int i = 1 ; i <= n * n ; i++ ) P[i] = P[i - 1] * p % M;
}
struct node{
    int l , r , col;
};
vector<node> v;
map<vector<int> , bool> mp;
void dfs(int x){
    if( x >= v.size() ){
        for( int i = 1 ; i <= n ; i++ ) d[i] = a[i];
        vector<int> Tmp;
        for( int j = 1 ; j <= n ; j++ ) Tmp.push_back(d[j]);
        mp[Tmp] = 1;
        for( int i = 0 ; i < v.size() ; i++ ){
            int tmp = c[i];
            // cout << v[tmp].col << "\n";
            for( int j = v[tmp].l ; j <= v[tmp].r ; j++ ) d[j] = v[tmp].col;
            vector<int> Tmp;
            for( int j = 1 ; j <= n ; j++ ) Tmp.push_back(d[j]);
            mp[Tmp] = 1;
        }
        return;
    }
    for( int i = 0 ; i < v.size() ; i++ ){
        if(vis[i]) continue;
        vis[i] = 1;
        c[x] = i;
        dfs(x + 1);
        c[x] = 0;
        vis[i] = 0;
    }
}
signed main(){
    freopen("bird.in" , "r" , stdin);
    freopen("bird.out" , "w" , stdout);
    cin >> C >> t;
    while(t--){
        cin >> n >> p;
        ans = 0;
        mp.clear();
        init();
        for( int i = 1 ; i <= n ; i++ ) cin >> a[i];
        v.clear();
        for( int i = 1 ; i <= n ; i++ ){
            for( int j = 1 ; j <= i ; j++ ) v.push_back({j , i , i});
            for( int j = i + 1 ; j <= n ; j++ ) v.push_back({i , j , i});
        }
        dfs(0);
        for( auto i : mp ){
            int sum = 0;
            for( auto j : i.first ) sum += j;
            // cout << "\n";
            ans += P[sum] , ans %= M;
        }
        cout << ans << "\n";
    }
    return 0;
}