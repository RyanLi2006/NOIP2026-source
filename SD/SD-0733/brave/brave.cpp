#include<bits/stdc++.h>
#define int long long
#define rep(I, A, B) for(int I = (A); I <= (B); I++)
#define endl '\n'
using namespace std;
const int N = 5e5 + 5;
const int INF = 0x3f3f3f3f3f3f3f3f;
struct Node{
    int x, val;
}a[N];
int n;
int sx[N], sval[N];
int c;
bool cmp(const Node &x, const Node &y){
    return x.x < y.x;
}
int q;
int X[N];
void solveC(){
    
}
void solveD(){

}
void solve(){
    cin >> n >> q;
    rep(i, 1, n) cin >> a[i].val;
    rep(i, 1, n) cin >> a[i].x;
    rep(i, 1, n) X[i] = a[i].x;
    sort(a + 1, a + 1 + n, cmp);
    rep(i, 1, n) sx[i] = sx[i - 1] + a[i].x, sval[i] = sval[i - 1] + a[i].val;
    if(15 <= c && c <= 17){
        solveC();
        return;
    }
    if(18 <= c && c <= 19){
        solveD();
        return;
    }
    vector<int> res;
    while(q--){
        int curb, ip, tim;
        cin >> curb >> ip >> tim;
        int s = lower_bound(X + 1, X + 1 + n, ip) - X;
        if(s == n + 1){
            res.push_back(curb);
            continue;
        }
        int to = 1;
        tim = tim - abs(ip - a[s].x);
        if(tim < 0){
            res.push_back(curb);
            continue;
        }
        int L = s, R = s;
        if(curb < a[s].val){
            to = 1 - to;
            if(s == 1){
                res.push_back(curb);
                continue;
            }
            tim -= abs(a[s].x - a[s - 1].x);
            if(tim < 0 || curb < a[s - 1].val){
                res.push_back(curb);
                continue;
            }else{
                curb += a[s - 1].val;
                L = s - 1, R = s - 1;
            }
        }else curb += a[s].val;
        // cout << curb << endl;
        while(tim >= 0){
            // cout << curb << " " << L << " " << R << " " << to << endl;
            if(curb < a[L].val && curb < a[R].val) break;
            if(to == 1) R++;
            else L--;
            if(R == n + 1 || L == 0) break;
            if(to == 1) tim -= abs(a[R].x - a[R - 1].x);
            else tim -= abs(a[L].x - a[L + 1].x);
            if(tim >= 0){
                if(to == 1){
                    if(curb >= a[R].val) curb += a[R].val;
                    else{
                        tim -= abs(a[L].x - a[R].x), to = 1 - to;
                    }
                }else{
                    if(curb >= a[L].val) curb += a[L].val;
                    else tim -= abs(a[L].x - a[R].x), to = 1 - to;
                }
            }
        }
        res.push_back(curb);
    }
    for(int v : res) cout << v << " ";
    cout << endl;
}
signed main(){
    ios::sync_with_stdio(0);
    cin.tie(0), cout.tie(0);
    freopen("brave.in", "r", stdin);
    freopen("brave.out", "w", stdout);
    int t_;
    cin >> c >> t_;
    while(t_--) solve();
    return 0;
}
/*
g++ -std=c++14 -O2 -Wall -static "-Wl,-stack,11451414" "brave.cpp" -o "brave.exe"
*/
/*
1 1
2 6
1 1
-1 1
1 0 999
1 0 1000
1 0 1
1 0 1000
1 0 1000
2 0 1000


0 1
3 6
30 2 30
-1000000000 0 1000000000
27 999999999 4000000000
27 999999999 4000000001
27 999999999 4000000002
27 999999999 1000000000000000
28 999999999 1
28 999999999 2

0 1
6 6
13 30 7 24 4 19
-707134032 -707134029 -707134026 -707134023 -707134020 -707134017
6 -707134018 1
6 -707134018 1
6 -707134018 2
6 -707134018 1000000000000000
19 -707134033 667834274612669
992571578 -707134016 239228168231675


out : 6 6 6 17 116 992571578 
ans : 6 6 6 10 116 992571578

0 1 
3 6
2 30 30
-1000000000 0 1000000000
4 999999999 2147483648
4 999999999 2147483649
4 999999999 1000000000000000
5 999999999 1
5 999999999 2
5 999999999 1000

0 1
3 6
30 2 30
-1000000000 0 1000000000
8 -1 1000
8 -1 1001
8 -1 1000000000
8 -1 1000000001
8 -1 1000000002
8 -1 2147483647
*/