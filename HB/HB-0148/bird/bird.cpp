#include <bits/stdc++.h>
using namespace std;

const int N = 5002;
#define ll long long 
ll read();

ll c, t, n, m[N], p;

int main()
{
    freopen("bird.in", "r", stdin);
    freopen("bird.out", "w", stdout);
    c = read();
    t = read();
    ll cnt = 0;
    for(int i = 1; i <= t; i++)
    {
        n = read();
        p = read();
        for(int j = 1; j <= n; j++)
            m[j] = read();
    }
    return 0;
}

ll read()
{
    ll x = 0, f = 1;
    char c = getchar_unlocked();
    while(c < '0' || c > '9')
    {
        if(c == '-') f = -1;
        c = getchar_unlocked();
    }
    while('0' <= c && c <= '9')
    {
        x = (x << 3) + (x << 1);
        x += (c - '0');
        c = getchar_unlocked();
    }
    return x * f;
}

/*
           A C Nan
    Chun Feng Bu Du Tian Di
jian pan shu biao yao yi qian,
dian nao zhu ji zhi wang qian.
bao li sou suo bu neng xing,
ji fang si gu xin mang ran.
yu gai C E bian R E,
jiang gai R E cheng W A.
xian lai ce shi da yang li,
hu ran bian cheng T L E.
A C nan, A C nan,
A C lu, jin an zai?
xiu gai zheng que hui you shi,
zhi gua A C ji O I.
*/