#include<bits/stdc++.h>
using namespace std;

typedef long long LL;
const int N = 5010, mod = 1e9 + 7, M = (1 << 16) + 10;
// int f[20][M];
int a[N];
int n, p;
int ans;
map<vector<int>, bool> mp;
queue<vector<int>> q;
int pw[N];

void addv(int &x, int y)
{
    x += y;
    if(x >= mod) x -= mod;
}

int calc(vector<int> vec)
{
    int ret = 1;
    for(auto x : vec) ret = (LL)ret * pw[x] % mod;
    return ret;
}

void bfs()
{
    vector<int> s;
    for(int i = 1; i <= n; i ++) s.push_back(a[i]);
    q.push(s);
    mp[s] = true;
    while(q.size())
    {
        vector<int> v = q.front();
        q.pop();
        addv(ans, calc(v));
        for(int i = 0; i < n; i ++)
            for(int j = 0; j <= i; j ++)
            {
                vector<int> vec = v;
                for(int k = j; k <= i - 1; k ++) vec[k] = i + 1;
                for(int k = i; k < n; k ++)
                {
                    vec[k] = i + 1;
                    if(!mp.count(vec))
                    {
                        mp[vec] = true;
                        q.push(vec);
                    }
                }
            }   
    }
}

int main()
{
    freopen("bird.in", "r", stdin);
    freopen("bird.out", "w", stdout);
    int csidx, test;
    cin >> csidx >> test;
    while(test --)
    {
        ans = 0;
        mp.clear();
        cin >> n >> p;
        pw[0] = 1;
        for(int i = 1; i <= n; i ++) pw[i] = (LL)pw[i - 1] * p % mod;
        for(int i = 1; i <= n; i ++) scanf("%d", &a[i]);
        bfs();
        printf("%d\n", ans);
    }
    return 0;
}
//(g++ -std=c++14 -O2 -fsanitize=address,leak,undefined -Wall -Wextra -Wshadow -Wconversion bird.cpp -o bird && time ./bird && diff bird.out bird1.ans -Bb)