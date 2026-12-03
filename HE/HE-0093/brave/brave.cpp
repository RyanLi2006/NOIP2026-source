/*
T2 xiang ren jun ti a
wei shen me wo bu hui a
wo shi qu ba
QAQ
O(nq) neng na duo shao fen ne ?
*/
#include<bits/stdc++.h>
#define int long long

using namespace std;

const int N = 1e6 + 10;

int n, m;
int a[N], x[N];

void solve(int b, int y, int r){
    int pos1 = lower_bound(x, x + n + 2, y) - x, pos2 = pos1 - 1;
    // cout << y << ' ' << pos1 << ' ' << pos2 << '\n';

    int fac = 0;
    bool flag = 1;
    while(r > 0 && flag){
        if(fac == 0){
            while(pos1 <= n + 1){
                int tmp = x[pos1] - y;
                r -= tmp;
                if(r < 0) break;

                if(a[pos1] <= b){
                    b += a[pos1];
                    y = x[pos1];
                    pos1 ++;
                }
                else{
                    if(b < a[pos2]) flag = 0;
                    fac = 1;
                    y = x[pos1];
                    break;
                }
            }
        }
        else{
            while(pos2 >= 0){
                int tmp = y - x[pos2];
                r -= tmp;
                if(r < 0) break;

                if(a[pos2] <= b){
                    b += a[pos2];
                    y = x[pos2];
                    pos2 --;
                }
                else{
                    if(b < a[pos1]) flag = 0;
                    fac = 0;
                    y = x[pos2];
                    break;
                }
            }
        }
    }

    cout << b << ' ';
}

signed main(){

    freopen("brave.in", "r", stdin);
    freopen("brave.out", "w", stdout);

    ios::sync_with_stdio(false);
    cin.tie(0), cout.tie(0);

    int _, T;
    cin >> _ >> T;

    while(T --){
        cin >> n >> m;

        for(int i = 1 ; i <= n ; i ++){
            cin >> a[i];
        }
        for(int i = 1 ; i <= n ; i ++){
            cin >> x[i];
        }
        a[0] = a[n + 1] = 0;
        x[0] = -0x3f3f3f3f3f3f3f3f, x[n + 1] = 0x3f3f3f3f3f3f3f3f;

        for(int i = 1 ; i <= m ; i ++){
            int b, y, r;
            cin >> b >> y >> r;

            solve(b, y, r);
        }
        cout << '\n';
    }  

    // cerr << "Time : " << (double)clock() / CLOCKS_PER_SEC << '\n';
    return 0;
}