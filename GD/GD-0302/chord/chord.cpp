#include <bits/stdc++.h>
using namespace std;
vector<pair<long long,long long>> fz;
long long x, y, d;
long long qp(long long x,long long y){
    if(!y)return 1;
    return qp(x*x,y>>1)*(y&1?x:1);
}
void gfz(long long x)
{
    long long cnt = 0;
    fz.push_back({0,0});
    long long t = sqrt(x);
    for (long long i = 2; i <= t; i++)
    {
        while (x % i == 0)
        {
            fz[cnt].second++;fz[cnt].first=i;
            x /= i;
        }
        if(fz[cnt].first!=0)
        {
            cnt++;
            fz.push_back({0,0});
        }
    }
    if(fz[cnt].first!=0)fz.push_back({0,0}),cnt++;
    fz[cnt].first=x;fz[cnt].second=1;
    return;
}
long long gans(long long v)
{
    return ((x + v - 1) / v) * ((y + v - 1) / v) * v;
}
void pt(){
    for(pair<long long,long long> v:fz){
        cout<<v.first<<' '<<v.second<<'\n';
    }return;
}
long long dfs(long long cur, long long v)
{
    if(cur>=fz.size()){
        return gans(v);
    }long long ans=LLONG_MAX;
    for(long long i=0;i<=fz[cur].second;i++){
        ans=min(ans,dfs(cur+1,v*qp(fz[cur].first,i)));
    }
    return ans;
}
void sol()
{
    fz.clear();
    cin >> x >> y;
    if (x > y)
        swap(x, y);
    d = y - x;
    if (!d)
    {
        cout << x << '\n';
        return;
    }
    if (y % x == 0)
    {
        cout << y << '\n';
        return;
    }
    gfz(d);
    // pt();
    cout<<dfs(0,1)<<'\n';
    return;
}
int main()
{
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0),cout.tie(0);
    long long c, t;
    cin >> c >> t;
    while (t--)
    {
        sol();
    }
    return 0;
}
