#include<bits/stdc++.h>
#define int long long
using namespace std;

const int N = 5005, Mod = 1e9+7;

int a[N];
map<vector<int>, int> mp;

int ksm(int a, int b){
    int res = 1;
    while(b){
        if(b & 1) res = res * a % Mod;
        a = a * a % Mod;
        b >>= 1;
    }
    return res;
}

signed main(){
    freopen("bird.in", "r", stdin);
    freopen("bird.out", "w", stdout);
    int c, t;
    cin >> c >> t;
    while(t--){
        mp.clear();
        int ans = 0;
        int n, p;
        cin >> n >> p;
        int pw = 0;
        for(int i=1; i<=n; i++){
            cin >> a[i];
            pw += a[i];
        }
        ans = ans + ksm(p, pw) % Mod;
        for(int x=1; x<=n; x++){
            for(int i=1; i<=x; i++){
                for(int j=x; j<=n; j++){
                    vector<int> v;
                    for(int l=1; l<i; l++){
                        v.push_back(a[l]);
                    }
                    for(int k=i; k<=j; k++){
                        v.push_back(x);
                    }
                    for(int l=j+1; l<=n; l++){
                        v.push_back(a[l]);
                    }
                    if(!mp[v]){
                        int res = 0;
                        for(auto q : v){
                            cout << q << " ";
                            res += q;
                        }
                        cout << '\n';
                        ans = ans + ksm(p, res) % Mod;
                        mp[v] = 1; 
                    }
                    v.clear();
                }
            }
        }
        cout << ans << '\n';
    }
    return 0;
}