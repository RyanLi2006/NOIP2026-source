#include <bits/stdc++.h>
using namespace std;
using ll = long long;
const int M = 19;
const int N = 5e5 + 10;
int cid, t, n, q, l, r, mid, li, ri, dir, tmp, pos, lstpos, a[N], x[N], prv[N], nxt[N], lg[N];
ll vlu, tim, ans, s[N], b[M][N], c[M][N];
bool vis[N];
inline void Initlg(int B) {
    lg[1] = 0;
    for(int i = 2; i <= B; i ++) {
        lg[i] = lg[i >> 1] + 1;
    }
}
inline ll QueryB(int ixl, int ixr) {
    if(ixl > ixr) return 0;
    tmp = lg[ixr - ixl + 1];
    return max(b[tmp][ixl], b[tmp][ixr - (1 << tmp) + 1]);
}
inline ll QueryC(int ixl, int ixr) {
    if(ixl > ixr) return 0;
    tmp = lg[ixr - ixl + 1];
    return max(c[tmp][ixl], c[tmp][ixr - (1 << tmp) + 1]);
}
int main()
{
    ios::sync_with_stdio(false);
    cin.tie(0);
    freopen("brave.in", "r", stdin);
    freopen("brave.out", "w", stdout);
    cin >> cid >> t;
    cid = 100;
    if(cid <= 9) {
        while(t --) {
            cin >> n >> q;
            for(int i = 1; i <= n; i ++) {
                cin >> a[i];
            }
            for(int i = 1; i <= n; i ++) {
                cin >> x[i];
            }
            while(q --) {
                cin >> vlu >> pos >> tim;
                if(pos > x[n]) {
                    cout << vlu << ' ';
                    continue;
                }
                tmp = lower_bound(x + 1, x + n + 1, pos) - x;
                if(tim < x[tmp] - pos) {
                    cout << vlu << ' ';
                    continue;
                }
                tim -= (x[tmp] - pos);
                pos = tmp;
                dir = 1;
                for(int i = 1; i <= n; i ++) {
                    prv[i] = i - 1;
                    nxt[i] = i + 1;
                    vis[i] = false;
                }
                nxt[n + 1] = n + 1;
                prv[0] = 0;
                while(1 <= pos && pos <= n) {
                    if(vlu >= a[pos]) {
                        vlu += a[pos];
                        prv[nxt[pos]] = prv[pos];
                        nxt[prv[pos]] = nxt[pos];
                    }
                    else {
                        if(vis[pos]) {
                            break;
                        }
                        vis[pos] = true;
                        dir ^= 1;
                    }
                    if(dir) {
                        tmp = nxt[pos];
                        if(tmp > n) {
                            break;
                        }
                        if(tim < x[tmp] - x[pos]) {
                            break;
                        }
                        tim -= (x[tmp] - x[pos]);
                        pos = tmp;
                    }
                    else {
                        tmp = prv[pos];
                        if(!tmp) {
                            break;
                        }
                        if(tim < x[pos] - x[tmp]) {
                            break;
                        }
                        tim -= (x[pos] - x[tmp]);
                        pos = tmp;
                    }
                }
                cout << vlu << ' ';
            }
            cout << '\n';
        }
    }
    else if(15 <= cid && cid <= 17) {
        Initlg(500000);
        while(t --) {
            cin >> n >> q;
            for(int i = 1; i <= n; i ++) {
                cin >> a[i];
                s[i] = s[i - 1] + a[i];
                b[0][i] = a[i] - s[i - 1];
            }
            for(int i = 1; i <= n; i ++) {
                cin >> x[i];
            }
            for(int j = 1; j <= lg[n]; j ++) {
                for(int i = 1; i <= n - (1 << j) + 1; i ++) {
                    b[j][i] = max(b[j - 1][i], b[j - 1][i + (1 << (j - 1))]);
                }
            }
            while(q --) {
                cin >> vlu >> pos >> tim;
                tmp = x[1] - pos;
                if(tim < tmp) {
                    cout << vlu << ' ';
                    continue;
                }
                tim -= tmp;
                l = 0;
                r = n;
                while(l < r) {
                    mid = (l + r + 1) >> 1;
                    if(QueryB(1, mid) <= vlu) {
                        l = mid;
                    }
                    else {
                        r = mid - 1;
                    }
                }
                pos = l;
                if(pos && tim < x[pos] - x[1]) {
                    pos = upper_bound(x + 1, x + n + 1, x[1] + tim) - x - 1;
                }
                vlu += s[pos];
                cout << vlu << ' ';
            }
            cout << '\n';
        }
    }
    else {
        Initlg(500000);
        while(t --) {
            cin >> n >> q;
            for(int i = 1; i <= n; i ++) {
                cin >> a[i];
                s[i] = s[i - 1] + a[i];
            }
            s[n + 1] = s[n];
            for(int i = 1; i <= n; i ++) {
                cin >> x[i];
                b[0][i] = a[i] - s[i - 1];
                c[0][i] = a[i] + s[i];
            }
            for(int j = 1; j <= lg[n]; j ++) {
                for(int i = 1; i <= n - (1 << j) + 1; i ++) {
                    b[j][i] = max(b[j - 1][i], b[j - 1][i + (1 << (j - 1))]);
                    c[j][i] = max(c[j - 1][i], c[j - 1][i + (1 << (j - 1))]);
                }
            }
            while(q --) {
                cin >> vlu >> pos >> tim;
                if(pos > x[n]) {
                    cout << vlu << ' ';
                    continue;
                }
                tmp = lower_bound(x + 1, x + n + 1, pos) - x;
                if(tim < x[tmp] - pos) {
                    cout << vlu << ' ';
                    continue;
                }
                tim -= (x[tmp] - pos);
                pos = tmp;
                li = pos - 1;
                ri = 1000000;
                for(int i = 1; i <= 24; i ++) {
                    lstpos = pos;
                    l = pos - 1;
                    r = n;
                    while(l < r) {
                        mid = (l + r + 1) >> 1;
                        if(QueryB(pos, mid) <= vlu - s[lstpos - 1]) {
                            l = mid;
                        }
                        else {
                            r = mid - 1;
                        }
                    }
                    pos = l;
                    if(pos >= lstpos) {
                        tmp = x[pos] - x[lstpos];
                        if(tim < tmp) {
                            pos = upper_bound(x + lstpos, x + n + 1, x[lstpos] + tim) - x - 1;
                            vlu += (s[pos] - s[lstpos - 1]);
                            break;
                        }
                        tim -= tmp;
                        vlu += (s[pos] - s[lstpos - 1]);
                        if(pos == n) {
                            break;
                        }
                        tmp = x[pos + 1] - x[pos];
                        if(tim < tmp) {
                            break;
                        }
                        tim -= tmp;
                    }
                    ++pos;
                    if(pos == ri) {
                        break;
                    }
                    ri = pos;
                    tmp = x[pos] - x[li];
                    if(tim < tmp) {
                        break;
                    }
                    tim -= tmp;
                    pos = li;

                    lstpos = pos;
                    l = 1;
                    r = pos + 1;
                    while(l < r) {
                        mid = (l + r) >> 1;
                        if(QueryC(mid, pos) <= vlu + s[lstpos]) {
                            r = mid;
                        }
                        else {
                            l = mid + 1;
                        }
                    }
                    pos = l;
                    if(pos <= lstpos) {
                        tmp = x[lstpos] - x[pos];
                        if(tim < tmp) {
                            pos = lower_bound(x + 1, x + lstpos + 1, x[lstpos] - tim) - x;
                            vlu += (s[lstpos] - s[pos - 1]);
                            break;
                        }
                        tim -= tmp;
                        vlu += (s[lstpos] - s[pos - 1]);
                        if(pos == 1) {
                            break;
                        }
                        tmp = x[pos] - x[pos - 1];
                        if(tim < tmp) {
                            break;
                        }
                        tim -= tmp;
                        --pos;
                    }
                    if(pos == li) {
                        break;
                    }
                    li = pos;
                    tmp = x[ri] - x[pos];
                    if(tim < tmp) {
                        break;
                    }
                    tim -= tmp;
                    pos = ri;
                }
                cout << vlu << ' ';
            }
            cout << '\n';
        }
    }
    return 0;
}
//1.0 O(qn)
//2.0 O(qn) & y<x1
//3.0 O(q log V log n) <- Now
//clear; g++ brave.cpp -o brave -O2 -std=c++14 -static && ./brave
//clear; g++ brave.cpp -o brave -O2 -std=c++14 -static && for i in {1..1}; do echo "TEST $i"; cat < brave$i.in > brave.in; time ./brave; diff brave$i.ans brave.out -Z -B; done