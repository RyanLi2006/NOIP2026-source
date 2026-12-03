#include <iostream>
#include <algorithm>
#define ll long long
using namespace std;
//mo ni? mei ci hui tou zai lai xiang dui yu zhi qian sum * 2
//ji benke yi que ding zhe dao ti bu shi fen shui ling
//xia : bu yao shang tou
//szh zuo wo zuo bian
//zhu yi an quan
//while(1) cout << "hei hei hei\n"
int n, q;
const int N = 5e5 + 5;
ll sum[N];
ll a[N], ind[N];
ll st1[22][N], st2[22][N];
int main(){
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
    freopen("brave.in", "r", stdin);
    freopen("brave.out", "w", stdout);
    double f1 = clock();
    int c, T;
    cin >> c >> T;
    while(T--){
        cin >> n >> q;
        for(int i = 1;i <= n;i++){
            cin >> a[i];
            sum[i] = sum[i - 1] + a[i];
            st1[0][i] = a[i] - sum[i - 1];
            st2[0][i] = a[i] + sum[i];
        }
        for(int j = 1;(1 << j) <= n;j++){
            for(int i = 1;i + (1 << j) - 1 <= n;i++){
                st1[j][i] = max(st1[j - 1][i], st1[j - 1][i + (1 << (j - 1))]);
            }
        }
        for(int j = 1;(1 << j) <= n;j++){
            for(int i = n;i - (1 << j) + 1 >= 1;i--){
                st2[j][i] = max(st2[j - 1][i], st2[j - 1][i - (1 << (j - 1))]);
            }
        }
        for(int i = 1;i <= n;i++){
            cin >> ind[i];
        }
        while(q--){
            ll b, y, r;
            cin >> b >> y >> r;
            ll lsum = 0, rsum = 0;
            int fir = lower_bound(ind + 1, ind + n + 1, y) - ind;
            int L = fir, R = fir - 1;
            while(r){
                int fl = 0;
                auto sol_r = [&](){
                    ll be = b + lsum;
                    if(fir > n || ind[fir] > y + r){
                        r = 0;
                        return;
                    }
                    int x = fir;
                    for(int j = __lg(n);j >= 0;j--){//x + (1 >> j) <= idd
                        if(x + (1 << j) > n || ind[x + (1 << j)] > y + r) continue;
                        if(st1[j][x] <= be - sum[fir - 1]){
                            x += (1 << j);
                        }
                    }
                    if(x != R){
                        R = x;
                        fl = 1;
                    }
                    if(a[x] - sum[x - 1] <= be - sum[fir - 1]){//ok but r
                        r = 0;
                        rsum = max(rsum, sum[x] - sum[fir - 1]);
                    }else{
                        rsum = sum[x - 1] - sum[fir - 1];
                        r = max(0ll, r - 2ll * (ind[x] - y));
                    }
                };
                sol_r();
                if(r == 0) break;
                auto sol_l = [&](){
                    ll be = b + rsum;
                    if(fir - 1 <= 0 || ind[fir - 1] < y - r){
                        r = 0;
                        return;
                    }
                    int x = fir - 1;
                    for(int j = __lg(n);j >= 0;j--){//x - (1 << j) >= idd
                        if(x - (1 << j) < 1 || ind[x - (1 << j)] < y - r) continue;
                        if(st2[j][x] <= be + sum[fir - 1]){
                            x -= (1 << j);
                        }
                    }
                    if(x != L){
                        L = x;
                        fl = 1;
                    }
                    if(a[x] + sum[x] <= be + sum[fir - 1]){//ok but r
                        r = 0;
                        lsum = max(lsum, sum[fir - 1] - sum[x - 1]);
                    }else{
                        lsum = sum[fir - 1] - sum[x];
                        r = max(0ll, r - 2ll * (y - ind[x]));
                    }
                };
                sol_l();
                if(!fl) break;
            }
            cout << b + lsum + rsum << ' ';
        }
        cout << '\n';
    }
    double f2 = clock();
    cerr << (f2 - f1) / CLOCKS_PER_SEC;
    return 0;
}
/*
OS:wan le     tc 10 pao le 4.5s
ka chang : 2.7s
jiao huan st de liang wei -> 2s
ei codeblocks mei you O2
you O2 hao xiang 1.4s
you jiu ma
*/
