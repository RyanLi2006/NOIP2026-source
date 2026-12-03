#include<bits/stdc++.h>
using namespace std;
#define int long long
#define endl '\n'

int a,b;
vector<pair<int,int> > p;
int sz;
vector<int> d;

void dfs(int i,int s)
{
    if(i == sz)
    {
        d.push_back(s);
        return ;
    }
    for(int j = 0;j <= p[i].second;j++)
    {
        dfs(i + 1,s);
        s *= p[i].first;
    }
}

signed main()
{
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
    int C,T;
    cin >> C >> T;
    while(T--)
    {
        cin >> a >> b;
        if(a > b) swap(a,b);
        if(a == b)
        {
            cout << a << endl;
            continue;
        }
        int k = b - a;
        p.clear();
        d.clear();
        sz = 0;
        for(int i = 2;i * i <= k;i++)
        {
            if(k % i == 0)
            {
                p.push_back({i,0});
                sz++;
                while(k % i == 0)
                {
                    p[sz - 1].second++;
                    k /= i;
                }
            }
        }
        if(k > 1)
        {
            p.push_back({k,1});
            sz++;
        }/*
        for(int i = 0;i < sz;i++)
        {
            cout << p[i].first << ' ' << p[i].second << endl;
        }*/
        dfs(0,1);/*
        for(int i = 0;i < d.size();i++)
        {
            cout << d[i] << ' ';
        }
        cout << endl;*/
        int ans = 9e18;
        k = b - a;
        for(int i = 0;i < d.size();i++)
        {
            int t = (a - 1) / d[i] + 1;
            ans = min(ans,d[i] * t * (t + k / d[i]));
        }
        cout << ans << endl;
    }
    return 0;
}
