#include <bits/stdc++.h>
using namespace std;
#define int long long

struct Node
{
    int id;
    // bool flag = 1; 
    // 1 means can kill it
    // 0 means can not kill it
    Node* ne = nullptr;
    Node* pr = nullptr;
};

int c, t;
int n, q;
int a[500005];
int x[500005];
unordered_map<int, Node*> m;
int b, y, r;
int d;
int vis[500005][2];

void solve()
{
    cin >> n >> q;
    for(int i = 1; i <= n; i++)
        cin >> a[i];
    for(int i = 1; i <= n; i++)
        cin >> x[i];
    
    while(q--)
    {
        cin >> b >> y >> r;
        d = 1;
        memset(vis, 0, sizeof vis);
        m.clear();
        for(int i = 0; i <= n + 1; i++)
        {
            Node* tmp = new Node;
            tmp->id = i;
            m[i] = tmp;
        }
        for(int i = 0; i <= n; i++)
            m[i]->ne = m[i+1];
        for(int i = 1; i <= n+1; i++)
            m[i]->pr = m[i-1];

        Node* now;
        int tmp = upper_bound(x + 1, x + n + 1, y) - x;
        if(tmp == n + 1)
        {
            cout << b << ' ';
            continue;
        }
        r -= tmp - y;
        //cout << r << '\n';
        now = m[tmp];

        while(r >= 0)
        {   
            if(r < 0) break;

            if(b == vis[now->id][d]) break;
            vis[now->id][d] = b;

            if(b >= a[now->id])
            {
                b += a[now->id];
                now->pr->ne = now->ne;
                now->ne->pr = now->pr;
            }
            else
            {
                d = 1 - d;
            }

            if(d == 1)
            {
                Node* tmp = now->ne;
                if(tmp->id == n + 1) break;
                r -= x[tmp->id] - x[now->id];
                now = tmp;
            }
            else
            {
                Node* tmp = now->pr;
                if(tmp->id == 0) break;
                r -= x[now->id] - x[tmp->id];
                now = tmp;
            }
        }
        cout << b << ' ';
        // cout << 111111 << ' ';
    }
    cout << '\n';
}

signed main()
{
    freopen("brave.in", "r", stdin);
    freopen("brave.out", "w", stdout);

    cin >> c >> t;
    while(t--)
        solve();

    return 0;
}