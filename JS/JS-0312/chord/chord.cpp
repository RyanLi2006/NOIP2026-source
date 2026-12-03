#include <bits/stdc++.h>
using namespace std;
#define int long long 
#define itn signed
int n,m,q;
vector<int> gets(int x){
    vector<int> res;
    for(int i = 1;i*i <= x;i ++){
        if(x%i == 0){
            res.push_back(i);
            res.push_back(x/i);
            
        }
    }
    return res;
}
int lcm(int a,int b){
    return a/__gcd(a,b)*b;
}

itn main(){
    ios :: sync_with_stdio(0);
    cin.tie(0);cout.tie(0);
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    cin >> q >> q;
    while(q --){
        cin >> n >> m;
        int tmp = abs(n-m);
        if(tmp == 0|| n%m == 0 || m%n == 0 ){
            cout << max(n,m) << "\n";
        }
        else if(tmp == 1){
            cout << 1ll*n*m << "\n";
        }
        else{
            if(n < m)swap(n,m);
            vector<int> res = gets(tmp);
            if(tmp<m){
                long long ans = LONG_LONG_MAX;
                for(long long i = 1;i+m <= n;i ++){
                    if(ans > lcm(m+i,n+i)){
                        // x = i;
                        ans = lcm(m+i,n+i);
                    }
                }
                cout << ans<< "\n";
                continue;
            }
            int x = INT_MAX;
            for(auto i : res){
                int tmpx = INT_MAX;
                // cerr << tmp << ' ' << m*i<< " " << (tmp > m*i)<< ' ' << q << endl;
                if(tmp >= m*i) {
                    tmpx = tmp/i - m;
                    x = min(tmpx,x);
                }
                // cerr<<"test " <<x << ' ' << tmpx << endl;
            }
            if(x == INT_MAX) x = 0;
            cout << lcm(n+x,m+x) << "\n";
        }
    }
}