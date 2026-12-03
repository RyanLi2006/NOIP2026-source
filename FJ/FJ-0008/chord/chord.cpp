#include <bits/stdc++.h>
using namespace std;
typedef pair<int,int> pint;
typedef long long i64;
i64 solve(int a,int b,int d){
    int o=(-a)%d;
    if(o<0) o+=d;
    a+=o;
    b+=o;
    return (i64)(a/d)*b;
}
signed main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    std::ios_base::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
    int cid,T;
    cin >> cid >> T;
    while(T--){
        int a,b;
        cin >> a >> b;
        if(a<b) swap(a,b);
        int d=a-b;
        if(d==0){
            cout << a << '\n';
            continue;
        }
        i64 ans=0x3f3f3f3f3f3f3f3f;
        for(int i=1;i*i<=d;++i){
            if(d%i==0){
                ans=min(ans,solve(a,b,i));
                ans=min(ans,solve(a,b,d/i));
            }
        }
        cout << ans << '\n';
    }
    return 0;
}
