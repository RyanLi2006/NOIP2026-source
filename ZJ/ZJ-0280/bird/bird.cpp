#include<bits/stdc++.h>
#define int long long
using namespace std;
int c,T;
int n,p;
const int mod=1e9+7;
int a[5050];

void solve(){
    cin>>n>>p;
    for(int i=1;i<=n;i++) cin>a[i];
    cout<<n*p<<'\n';
}
signed main(){
    ios::sync_with_stdio(false);
    cin.tie(0),cout.tie(0);
    cin>>c>>T;
    while(T--) solve();
    return 0;
}
/*
没招了，又是什么逆天题目，
预计难度绿/青紫黑黑，和T2对比去年稍简单，T3完全想不到思路，T4也是
T1今年拿分率应该会骤降，还有点希望只能说

*/