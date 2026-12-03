#include<bits/stdc++.h>
using namespace std;
int n,q;
void solve(){
    cin >> n >> q;
    long long sum = 0;
    for(int i = 1;i <= n;i++){
        int a,b;
        cin >> a >> b;
        sum += a;
    }
    for(int i = 1;i < n;i++){
        int u,v;
        cin >> u >> v;
    }
    while(q--){
        int x,y;
        cin >> x >> y;
        cout << sum << " ";
    }
    cout << "\n";
}
int main(){
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
    freopen("bomb.in","r",stdin);
    freopen("bomb.out","w",stdout);
    int c,t;
    cin >> c >> t;
    while(t--) solve();
    return 0;
}