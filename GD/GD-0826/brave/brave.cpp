#include <iostream>
#include <vector>
#include <cmath>
#include <cstring>
#include <algorithm>
#include <map>
#define ll long long
using namespace std;
const int N = 6e5 + 5;
struct Node
{
    ll pow,pos;
    ll idx;
};
int c,t;
ll n,q;
ll a[N];
ll pos[N];
bool vis[N];
bool cmp(Node n1,Node n2)
{
    return n1.pos < n2.pos;
}
int main()
{
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    cout.tie(nullptr);//'\n'
    cin >> c >> t;
    for(int i = 1;i <= t;i++)
    {
        cin >> n >> q;
        for(int j = 1;j <= n;j++)
            cin >> a[j];
        for(int j = 1;j <= n;j++)
            cin >> pos[j];
        vector<Node> model;
        model.push_back({0,-10000000005});
        for(int j = 1;j <= n;j++)
            model.push_back({a[j],pos[j],j});
        sort(model.begin(),model.end(),cmp);
        for(int j = 1;j <= q;j++)
        {
            vector<Node> v = model;
            ll b,y,r;
            cin >> b >> y >> r;
            if(y > v[n].pos)
            {
                cout << b << ' ';
                continue;
            }
            ll sta;
            for(int k = 1;k <= n;k++)
            {
                if(v[k].pos > y)
                {
                    sta = k;
                    break;
                }
            }
            int toward = 1;
            memset(vis,0,sizeof vis);
            while(1)
            {
                if(r < abs(v[sta].pos - y)) break;
                if((sta >= v.size()) || (sta <= 0)) break;
                r -= abs(v[sta].pos - y);
                y = v[sta].pos;
                if(b >= v[sta].pow)
                {
                    b += v[sta].pow;
                    v.erase(v.begin() + sta);
                    if(v.empty()) break;
                    if(toward == -1) sta = sta - 1;
                }
                else
                {
                    if(vis[v[sta].idx]) break;
                    vis[v[sta].idx] = true;
                    toward = -toward;
                    sta = sta + toward;
                }
            }
            cout << b << ' ';
        }
        cout << '\n';
    }
    return 0;
}
