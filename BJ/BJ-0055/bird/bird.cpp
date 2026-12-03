#include <bits/stdc++.h>
using namespace std;
#define int long long
const unsigned long long P = 13331;
const long long mod = 1000000007;
vector<int> a;
queue<vector<int> > q;
set<unsigned long long > s;
int n,p;
long long ksm(long long a,long long b){
    int ans = 1;
    for(; b; b >>= 1){
        if(b & 1) ans = ans * a % mod;
        a = a * a % mod;
    }
    return ans;
}
void solve()
{
    scanf("%lld%lld",&n,&p);
    a.clear();
    for(int i = 1; i <= n; i++){
        int tmp; scanf("%lld",&tmp);
        a.emplace_back(tmp);
    }
    long long ans = 0;
    while(q.size()) q.pop();
    q.push(a);
    s.clear();
    unsigned long long hasher = 0;
    int sum = 0;
    for(int i = 1; i <= n; i++) hasher = hasher * P + a[i-1],sum += a[i-1];
    while(q.size()){
        vector<int> now = q.front(); q.pop();
        hasher = 0,sum = 0;
        for(int i = 1; i <= n; i++) hasher = hasher * P + now[i-1],sum = sum + now[i-1];
        if(s.count(hasher)) continue;
        else{
             s.insert(hasher),ans = (ans + ksm(p,sum)) % mod;
        }
        vector<int> nee;
        for(int l = 1; l <= n; l++){
            for(int r = l; r <= n; r++){
                for(int x = l; x <= r; x++){
                    nee.clear();
                    for(int i = 1; i < l; i++) nee.push_back(now[i-1]);
                    for(int i = l; i <= r; i++) nee.push_back(x);
                    for(int i = r+1; i <= n; i++) nee.push_back(now[i-1]);
                    hasher = 0,sum = 0;
                    for(int i = 1; i <= n; i++) hasher = hasher * P + nee[i-1],sum = sum + nee[i-1];
                    //cerr << hasher << " ";
                    if(s.count(hasher)) continue;
                    q.push(nee);
                }
            }
        }
    }
    printf("%lld\n",ans);
}
signed main()
{
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    int c,t; scanf("%lld%lld",&c,&t);
    while(t--) solve();
    return 0;
}