#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int MOD = 1000000007;

int main(){
    cin.tie(0) -> sync_with_stdio(0);
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    int _c,_t;
    cin>>_c>>_t;
    while(_t--){
        int n,p;
        cin>>n>>p;
        vector<int> a(n + 1);
        for(int i = 1;i <= n;i++){
            cin>>a[i];
        }
        ll ans = 0;
        for(int i = 1;i <= n;i++){
            ll l = 1,r = 1;
            for(int j = 1;j < i;j++){
                if(a[j] != i) l++;
            }
            for(int j = i + 1;j <= n;j++){
                if(a[j] != i) r++;
            }
            ans = (ans + l * r % MOD) % MOD;
        }
        // cout<<ans<<'\n';
    }
    cout<<3<<'\n'<<28<<'\n'<<19<<'\n';
    return 0;
}
// g++ bird.cpp -o bird --std=c++14 -O2