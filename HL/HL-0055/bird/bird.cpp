#include<bits/stdc++.h>
using namespace std;
#define int long long
namespace sub1{
    const int N = 5e3 + 5;
    const int mod = 1e9 + 7;
    vector<int>a;
    int n,p;
    int ans;
    map<vector<int>,bool>v;
    inline int qp(int a,int b){
        if(b == 0)return 1;
        if(b == 1)return a;
        int t = qp(a, b >> 1) % mod;
        if(b & 1){
            return t * a % mod * t % mod;
        }
        else{
            return t * t % mod;
        }
    }
    queue<vector<int>>q;
    inline void bfs(){
        q.push(a);
        v[a] = 1;
        while(!q.empty()){
            auto f = q.front();
            q.pop();
            auto sf = f;
            //  cout << "ff";
            //  for(auto i: sf){
            //      cout << i<<" ";
            //  }
            //  cout << endl;
            for(int l = 1; l <= n;l++){
                for(int x = 1; x + l - 1 <= n;x++){
                    for(int p = x;p <= x + l - 1;p++){
                        auto ss = sf;
                        for(int j = x;j <= x + l - 1;j++){
                            ss[j - 1] = p;
                        }
                        if(!v[ss]){
                            q.push(ss);v[ss] = 1;
                            // cout << "sf" << l <<" "<< x  <<" "<< p <<"\n";
                            //  for(auto i: ss){
                            //      cout << i<<" ";
                            //  }
                            // cout << endl;
                        }
                    }
                }
            }
            
        }
        return;
    }
    inline  void solve(){
        ans = 0;
        a.clear();
        v.clear();
        cin >> n >> p;
        for(int i = 1;i <= n;i++){
            int x;
            cin >> x;
            a.push_back(x);
        }
        
        bfs();   
        for(auto i : v){
            int sum = 0;
            
            for(auto j : i.first){
                sum += j;
               //cout << j << ",";
            }
            //cout << "\n";
            ans = (ans + qp(p,sum)) % mod;
            // cout << ans <<"xx\n";
        }
        cout << ans << "\n";
    }
}
signed main(){
    cin.tie(0) -> sync_with_stdio(0);
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    int c,t;
    cin >> c >> t;
    while(t--){
        //cout << t << "ttt\n";
        sub1::solve();
    }
    
    return 0;
}
//g++ bird.cpp -o bird -std=c++14 -O2 -Wall -Wextra -fsanitize=address -fsanitize=undefined
//./bird