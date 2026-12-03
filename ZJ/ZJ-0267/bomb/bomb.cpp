#include<bits/stdc++.h>
using namespace std;

typedef long long LL;
typedef pair<LL, int> PII;
const int K = (1 << 12) + 10, N = 2e5 + 10, M = 2 * N;
const LL INF = 0x3f3f3f3f3f3f3f3f;
LL val[K];
int n, qu;
int h[N], e[M], ne[M], idx;
int a[N], b[N];
bool st[K][15][15][15];
LL ans;
map<vector<int>, bool> mp;
queue<vector<int>> q;
map<int, bool> mp2;
priority_queue<PII> q2;
LL f[K];

void add(int a, int b)
{
    e[idx] = b, ne[idx] = h[a], h[a] = idx ++;
}

// void work(vector<int> vec)
// {
//     if(val[vec[3]] != -1)
//     {
//         ans = min(ans, val[vec[3]]);
//         return;
//     }
//     for(int i = vec[3]; i; i = (i - 1) & vec[3]) f[i] = INF;
//     f[0] = INF;
//     f[vec[3]] = 0;
//     q2.push({0, vec[3]});
//     mp2.clear();
//     mp2[vec[3]] = true;
//     while(q2.size())
//     {
//         PII x = q.top();
//         q.pop();
//         int t = x.second;
//         if(mp2[x.second]) continue;
//         mp2[x.second] = true;
//         for(int i = 0; i < n; i ++)
//             if(t >> i & 1)
//             {
//                 int maxv1 = -1, maxv2 = -1;
//                 for(int j = h[i + 1]; ~j; j = ne[j])
//                 {
//                     int k = e[j];
//                 }
//             } 
//     }
// }

// int bfs(int u, int w, int r, int msk)
// {
//     vector<int> vec;
//     vec.push_back(u), vec.push_back(w), vec.push_back(r), vec.push_back(msk);
//     mp[vec] = true;
//     q.push(vec);
//     while(q.size())
//     {
//         vector<int> v = q.front();
//         q.pop();
//         if(!v[1] && !v[2])
//         {
//             work(v);
//             continue;
//         }
//         int t = v[0];
//         if(v[1])
//         {
//             for(int i = h[t]; ~i; i = ne[i])
//             {
//                 int j = e[i];
//                 vector<int> sv = v;
//                 if(sv[3] & (1 << (j - 1))) sv[3] ^= (1 << (j - 1));
//                 sv[1] --;
//                 if(!mp.count(sv))
//                 {
//                     mp[sv] = true;
//                     q.push(sv);
//                 }
//             }
//         }
//         if(v[2])
//         {
//             for(int i = 0; i < n; i ++)
//                 if(!(v[3] >> i & 1))
//                 {
//                     vector<int> sv = v;
//                     sv[2] --;
//                     sv[0] = i + 1;
//                     if(!mp.count(sv))
//                     {
//                         mp[sv] = true;
//                         q.push(sv);
//                     }
//                 }
//         }
//     }
// }

int main()
{
    freopen("bomb.in", "r", stdin);
    freopen("bomb.out", "w", stdout);
    memset(h, -1, sizeof h);
    memset(val, -1, sizeof val);
    int csidx, test;
    cin >> csidx >> test;
    while(test --)
    {
        // clear();
        cin >> n >> qu;
        for(int i = 1; i <= n; i ++) scanf("%d%d", &a[i], &b[i]);
        for(int i = 1; i <= n - 1; i ++)
        {
            int x, y;
            scanf("%d%d", &x, &y);
            add(x, y), add(y, x);
        }
        while(qu --)
        {
            mp.clear();
            ans = 0;
            int w, r;
            scanf("%d%d", &w, &r);
            // for(int i = 1; i <= n; i ++)
            // {
            //     bfs(i, w, r, (1 << n) ^ (1 << (i - 1)));
            // }
            printf("%lld%c", ans, " \n"[qu == 0]);
        }
    }
    return 0;
}
//farewell