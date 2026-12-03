#include <bits/stdc++.h>
using namespace std;
#define int long long
bool ii[100005];
vector<int> P;
vector<pair<int,int> > f;
int a,b;
int mul = 1;
int zhi[100005];
int lst;
int ans = 3e18;
void dfs(int now){
    if(now == lst){
        int t = (int)ceil((double)a / (double)mul) * mul;
        ans = min(ans,t / mul * (t + b - a));
        return ;
    }
    int P = 1;
    for(int i = 0; i <= f[now].second; i++){
        zhi[now] = i;
        mul = mul * P;
        dfs(now+1);
        mul = mul / P;
        P = P * f[now].first;
    }
}
void solve()
{
    ans = 3e18;
    scanf("%lld%lld",&a,&b);
    if(a > b) swap(a,b);
    int d = b - a;
    if(d == 0){printf("%lld\n",a); return ;}
    f.clear();
    for(int j : P){
        if(j * j > d) break;
        if(d % j != 0) continue;
        int cnt = 0;
        while(d % j == 0) d /= j,cnt++;
        f.emplace_back(make_pair(j,cnt));
    }
    if(d != 1) f.emplace_back(make_pair(d,1));
    //for(auto it : f) cerr << it.first << " " << it.second << ",";
    lst = f.size();
    for(int tmp = 0; tmp < lst; tmp++) zhi[tmp] = 0;
    dfs(0);
    printf("%lld\n",ans);
}
signed main()
{
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    memset(ii,0,sizeof(ii));
    for(int i = 2; i <= 100000; i++){
        if(!ii[i]) P.emplace_back(i);
        for(int j : P){
            if(i * j > 100000) break;
            ii[i*j] = 1;
            if(i % j == 0) break;
        }
    }
    int C,T; scanf("%lld%lld",&C,&T);
    while(T--) solve();
    return 0;
}