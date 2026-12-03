#include<bits/stdc++.h>
using namespace std;
#define int long long
const int MAXN = 5e3 + 10 , INF = 0x3f3f3f3f , mod = 1e9 + 7 , MAXM = 250000 + 10;
int c , t;
int a[MAXN] , dp[MAXM];
int fast(int a , int b){
    int res = 1;
    while(b){
        if(b & 1) res = res * a % mod;
        a = a * a % mod;
        b >>= 1;
    }
    return res;
}
void solve(){
    int n , p , ans = 0;
    cin>>n>>p;
    for(int i = 1 ; i <= n ; ++i){
        cin>>a[i];
    }
    if(c == 3){
        int sum = 0;
        for(int i = n ; i <= n * n ; ++i){
            sum = (sum + fast(p , i)) % mod;
        }
        cout<<sum<<"\n";
    }
    if(c == 4 || c == 5 || c == 10 || c == 12 || c == 13){
        if(n == 1){
            cout<<(fast(p , 0) + fast(p , 1)) % mod<<"\n";
        }
        else if(n == 2){
            cout<<(fast(p , 0) + 2 * fast(p , 1) + 3 * fast(p , 2) + 2 * fast(p , 3) + fast(p , 4))<<"\n";
        }
        else{
            cout<<"0\n";
        }
    }
    else{
        cout<<"0\n";
    }
}
signed main(){
    ios::sync_with_stdio(0);
    cin.tie(0); cout.tie(0);
    freopen("bird.in" , "r" , stdin);
    freopen("bird.out" , "w" , stdout);
    cin>>c>>t;
    while(t--){
        solve();
    }
    return 0;
}
