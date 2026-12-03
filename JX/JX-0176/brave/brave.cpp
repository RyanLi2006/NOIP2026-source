#include<bits/stdc++.h>
#define fr(i, x, y) for (int i = (x); i <= (y); i ++)
#define int long long
#define endl "\n"
using namespace std;
const int N = 6e5 + 5;
int c, t, n, q, a[N], x[N], s[N];
int speA(int b, int y, int r){
    int now = lower_bound(x + 1, x + n + 1, y) - x, pos = 1;
    int L = now - 1, R = now;
    fr(i, 1, r){
        y += pos;
        if ((pos == 1 && y > x[n]) || (pos == -1 && y < x[1]) ||
            (a[L] > b && a[R] > b)) break;
        if (y == x[now]){
            if (b >= a[now]) b += a[now], now = pos == 1 ? ++ R : -- L;
            else pos *= -1, now = pos == 1 ? R : L;
        }
    }
    return b;
}

int speB(int b, int y, int r){ // speB = BaoLi + TePan, I choose to copy
    int now = lower_bound(x + 1, x + n + 1, y) - x, pos = 1;
    int L = now - 1, R = now;
    while (r > 0){
        if (b > 30){ // TePan xie gua le mei fen
            if (pos == 1){
                int ed = lower_bound(x + 1, x + n + 1, y + r) - x - 1;
                b += s[ed] - s[now];
            }else{
                int ed = upper_bound(x + 1, x + n + 1, y - r) - x - 1;
                b += s[now - 1] - s[ed];
            }
            break;
        }
        if (r < abs(x[now] - y) || (a[L] > b && a[R] > b) ||
            (pos == 1 && now > n) || (pos == -1 && now < 1)) break;
        r -= abs(x[now] - y), y = x[now];
        if (b >= a[now]) b += a[now], now = pos == 1 ? ++ R : -- L;
        else pos *= -1, now = pos == 1 ? R : L;
    }
    return b;
}

int normalBaoLi(int b, int y, int r){
    int now = lower_bound(x + 1, x + n + 1, y) - x, pos = 1;
    int L = now - 1, R = now;
    while (r > 0){
        if (r < abs(x[now] - y) || (a[L] > b && a[R] > b) ||
            (pos == 1 && now > n) || (pos == -1 && now < 1)) break;
        r -= abs(x[now] - y), y = x[now];
        if (b >= a[now]) b += a[now], now = pos == 1 ? ++ R : -- L;
        else pos *= -1, now = pos == 1 ? R : L;
    }
    return b;
}

signed main(){
    freopen("brave.in", "r", stdin);
    freopen("brave.out", "w", stdout);
    ios::sync_with_stdio(false);
    cin.tie(0);
    cin >> c >> t;
    while (t --){
        cin >> n >> q;
        fr(i, 1, n) cin >> a[i], s[i] = s[i - 1] + a[i];
        fr(i, 1, n) cin >> x[i];
        fr(i, 1, q){
            int b, y, r;
            cin >> b >> y >> r;
            if (c <= 6 && c != 3) cout << speA(b, y, r) << " ";
            else if (c >= 10 && c <= 12) cout << speB(b, y, r) << " ";
            else if (c >= 15 && c <= 17) cout << s[n] << " ";
            else cout << normalBaoLi(b, y, r) << " ";
        }
        cout << endl;
    }
    return 0;
}

/*
T2 was started at 9:12.
hao lei you dian yun le xiang shui.
fa dai 20 min.
special A: O(Qr) bao li ke da
special B: HP > 30 jian ren jiu kan
special C: da bu guo jiu pao
special D: yu chu li
normal bao li: O(nq) ye neng wan
AB+baoli 48pts, 9:42, kai xie(?!manman!?)
10:02 bao li ke sou zhen jing quan kao chang.
shen me jiao A+normal tiao dao 11:48. only 36pts/kel
qu T3T4 kan le ban xiao shi wu guo. bu hui jiu zhe me shou chang le ba?
12:39 speB xie gua.
yi jiu T2 yi xie jiu shi yi zheng chang.
si nian shi jian chu xin wei ceng geng gai(dou bei T2 chuang fei).
suo yi guan yu ming tian ye ke yi bei xin lai.
ju ran gang gang hao 100 hang ma!?
*/