#include<bits/stdc++.h>
#define pii pair<int,int>
#define int long long
using namespace std;
constexpr int N = 1e6+10;
int a,b,c,d;
vector<int> v;
int calc(int g){
    d = b - a;
    int aa = a / g * g;
    if(aa < a) aa += g;
    return aa / g * (aa + d);
}
void solve(){
    v.clear();
    cin >> a >> b;
    if(a == b){
        cout << a <<'\n';
        return;
    }
    if(a > b) swap(a,b);
    int d = b - a;
    for(int i = 1;1ll * i * i <= d;i++){
        if(d % i == 0){
            v.push_back(i);
            if(d / i != i) v.push_back(d / i);
        }
    }
    sort(v.begin(),v.end());
    int ans = LLONG_MAX;
    for(auto x : v){
        ans = min(ans,calc(x));
    }
    cout << ans <<'\n';
}
signed main(){
    ios::sync_with_stdio(0),cin.tie(0);
    //*/
    freopen("chord.in","r",stdin);
    //*/
    //*/
    freopen("chord.out","w",stdout);
    //*/
    int _ = 1;
    cin >> c >> _;
    while(_--) solve();
}
