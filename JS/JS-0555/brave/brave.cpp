#include<bits/stdc++.h>

using namespace std;

int c, t, n, q, y;
long long r, b, ans;
struct mq
{
    int a, x;
} mons[500010];
vector<int> ta, tx;

void init(int n)
{
    for(int i =1; i <= ta.size(); i++)
    {
        ta.pop_back();
        tx.pop_back();
    }
    for(int i = 1; i <= n; i++)
    {
        ta.push_back(mons[i].a);
        tx.push_back(mons[i].x);
    }
}

void fight(long long b, int y, long long r, int dir)
{
    if(tx.size() == 0){
        ans = b;
        return;
    }
    int next;
    if(dir == 1)  next = upper_bound(tx.begin(),tx.end(), y)-tx.begin();
    else if(dir ==-1)  next = upper_bound(tx.begin(),tx.end(), y, greater<int>()) - tx.begin();
    if(next + tx.begin() == tx.end()){
        ans = b;
        return;
    }
    r -= (tx[next] - y) * dir;
    if(r < 0){
        ans = b;
        return;
    }
    if(ta[next] <= b)
    {
        b += ta[next];
        ta.erase(next + ta.begin());
        tx.erase(next + tx.begin());
    }
    else{
        dir *= -1;
    }
    fight(b, y, r, dir);
}

int main()
{
    freopen("brave.in", "r", stdin);
    freopen("brave.out", "w", stdout);
    std::ios::sync_with_stdio(false);
    cin.tie(nullptr);
    cin >> c >> t;
    while(t--)
    {
        cin >> n >> q;

        for(int i = 1; i <= n; i++)
        {
            cin >> mons[i].a;
        }
        for(int i = 1; i <= n; i++)
        {
            cin >> mons[i].x;
        }
        for(int i = 1; i <= q; i++)
        {
            init(n);
            cin >> b >> y >> r;
            ans = b;
            fight(b, y, r, 1);
            cout << ans << ' ';
        }
        cout << '\n';
    }


    return 0;
}
