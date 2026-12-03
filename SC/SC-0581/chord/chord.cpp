#include <bits/stdc++.h>
#define int long long
using namespace std;
int c,t,a,b,d,ans,cntd;
vector<pair<int,int>> p;
int gcd(int x,int y){
    if(!y) return x;
    return gcd(y,x % y);
}
void dfs(int x,int nb){
    if(x == p.size()){
        if(nb >= b){
            int na = a + nb - b;
            ans = min(ans,na * nb / gcd(na,nb));
        }
        return;
    }
    auto [now,mx] = p[x];
    for(int i = 0,mul = 1;i <= mx;i++,mul *= now) dfs(x + 1,nb * mul);
}
signed main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    scanf("%lld%lld",&c,&t);
    while(t--){
        scanf("%lld%lld",&a,&b);
        if(a == b){cout << a << "\n";continue;}
        if(a < b) swap(a,b);
        cntd = d = a - b;
        p.clear();
        for(int i = 2;i * i <= d;i++)
            if(cntd % i == 0){
                int sum = 0;
                while(cntd % i == 0) cntd /= i,sum++;
                p.push_back({i,sum});
            }
        if(cntd) p.push_back({cntd,1});
        ans = a * b / gcd(a,b);
        dfs(0,1);
        int nb = ((b + d - 1) / d) * d;
        int na = a + nb - b;
        ans = min(ans,na * nb / gcd(na,nb));
        cout << ans << "\n";
    }
    return 0;
}
