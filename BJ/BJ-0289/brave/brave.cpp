#include <bits/stdc++.h>
//#define int long long

using namespace std;

/*
struct xd{
    int l, r;
    long long sum;
    int maxn;
    int ai, xi;
} xds[1000010];
*/

int ai[514514], xi[514514];
bool fs[514514];
int lbq[514514];
int lbh[514514];

/*
void jianshu(int l, int r, int pt){
    xds[pt].l = l;xds[pt].r = r;
    if (l == r){
        xds[pt].sum = ai[pt];
        xds[pt].ai = ai[pt];

        xds[pt].maxn = xi[l];
        xds[pt].xi = xi[l];
    } else {
        jianshu(l, r / 2, pt * 2);
        jianshu(r / 2 + 1, r, pt * 2 + 1);
        xds[pt].sum = xds[pt * 2].sum + xds[pt * 2 + 1].sum;
        xds[pt].maxn = max(xds[pt * 2].maxn, xds[pt * 2 + 1].maxn);
    }
}
*/

signed main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(0);cout.tie(0);
    freopen("brave.in", "r", stdin);
    freopen("brave.out", "w", stdout);
    int c, t;
    cin >> c >> t;
    while (t--){
        int n, q, yj;
        long long bj, rj;
        bool fx;
        cin >> n >> q;
        for (int i = 1; i <= n; i++){
            cin >> ai[i];
        }
        for (int i = 1; i <= n; i++){
            cin >> xi[i];
        }
        for (int i = 1; i <= q; i++){
            for (int j = 1; j <= n; j++){
                lbq[j] = j - 1;
                lbh[j] = j + 1;
                fs[j] = 0;
            }
            lbh[n] = -1;
            lbq[1] = -1;
            cin >> bj >> yj >> rj;
            int pos = yj, l = 1, r = n;
            if (pos < xi[1]){
                yj = 1;
                rj -= xi[1] - pos;
                //cout << "gotost\n";
                goto ST;
            } else if (pos > xi[n]){
                //cout << "gotoed\n";
                goto ED;
            }
            while (l < r){
                int mid = (l + r) >> 1;
                if (xi[mid] < pos){
                    l = mid + 1;
                } else {
                    r = mid;
                }
                //cout << l << " " << r << endl;
            }
            rj -= xi[l] - pos;
            yj = l;
            ST:
            if (rj < 0){goto ED;}
            //cout << yj << endl;
            if (ai[yj] > bj){
                fx = 0;
                fs[yj] = 1;
            } else {
                fx = 1;
                bj += ai[yj];
            }
            /*
            for (int i = 1; i <= n; i++){
                cout << lbh[i] << " ";
            } cout << endl;
            for (int i = 1; i <= n; i++){
                cout << lbq[i] << " ";
            } cout << endl;
            */
            //cout << fx << endl;
            while (1){
                //cout << yj << endl;
                if ((yj == -1) || (fx && lbh[yj] == -1) || (!fx && lbq[yj] == -1)) break;
                if (fx){
                    //dt dis : x[lbh[yj]] - x[yj]
                    if ((xi[lbh[yj]] - xi[yj]) > rj){
                        break;
                    } else {
                        rj -= xi[lbh[yj]] - xi[yj];
                        if (bj >= ai[lbh[yj]]) {bj += ai[lbh[yj]]; fs[lbh[yj]] = 0;}
                        else {if (fs[lbh[yj]]) break; fx = !fx; fs[lbh[yj]] = 1; }
                        if (!fs[yj]){
                            lbh[lbq[yj]] = lbh[yj];
                            lbq[lbh[yj]] = lbq[yj];
                        }
                        yj = lbh[yj];
                        //cout << "goto" << yj << '\n';
                    }
                } else {
                    //dt dis : x[yj] - x[lbq[yj]
                    if ((xi[yj] - xi[lbq[yj]]) > rj){
                        break;
                    } else {
                        rj -= xi[yj] - xi[lbq[yj]];
                        if (bj >= ai[lbq[yj]]) {bj += ai[lbq[yj]]; fs[lbq[yj]] = 0;}
                        else {if (fs[lbq[yj]]) break; fx = !fx; fs[lbq[yj]] = 1;}
                        if (!fs[yj]){
                            lbh[lbq[yj]] = lbh[yj];
                            lbq[lbh[yj]] = lbq[yj];
                        }
                        yj = lbq[yj];
                        //cout << "goto" << yj << '\n';
                    }
                }
            }
            ED:
            cout << bj << ' ';
        }
        cout << '\n';
    }
    return 0;
}
