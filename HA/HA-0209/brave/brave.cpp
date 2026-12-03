#include<bits/stdc++.h>
#define int long long
using namespace std;
auto IN = freopen("brave.in", "r", stdin);
auto OUT = freopen("brave.out", "w", stdout);
int mread(){
    int x = 0, f = 1;
    char c = getchar();
    while(c < '0' || c > '9'){
        if(c == '-'){
            f = -1;
        }
        c = getchar();
    }
    while(c >= '0' && c <= '9'){
        x = x * 10 + (c - '0');
        c = getchar();
    }
    return x * f;
}
const int N = 5e5 + 5;
int n, q;
struct ST{
    int ma[25][N];
    void build(){
        for(int i = 1; i <= 19; i ++){
            for(int j = 1; j <= n - (1 << i) + 1; j ++){
                ma[i][j] = max(ma[i - 1][j], ma[i - 1][j + (1 << i - 1)]);
            }
        }
        return;
    }
    int query(int l, int r){
        int lg = __lg(r - l + 1);
        return max(ma[lg][l], ma[lg][r - (1 << lg) + 1]);
    }
}ml, mr;
int SID = mread(), t = mread(), a[N], x[N], s[N];
signed main(){
    while(t --){
        n = mread(), q = mread();
        for(int i = 1; i <= n; i ++){
            a[i] = mread();
            s[i] = s[i - 1] + a[i];
        }
        for(int i = 1; i <= n; i ++){
            mr.ma[0][i] = a[i] - (s[i - 1]);
            ml.ma[0][i] = a[i] - (s[n] - s[i]);
        }
        mr.build(), ml.build();
        for(int i = 1; i <= n; i ++){
            x[i] = mread();
        }
        while(q --){
            int b = mread(), y = mread(), ti = mread();
            int l, r;
            l = r = lower_bound(x + 1, x + 1 + n, y) - x;
            r --;
            int to = 1 /* 左 0 右 1*/, tmp = 0 /*失败次数*/;
            while(tmp <= 1 && ti >= 1){
                if(to){
                    if(r >= n){
                        break;
                    }
                    if(y + 1 < x[r + 1]){
                        ti -= x[r + 1] - 1 - y;
                        y = x[r + 1] - 1;
                    }
                    else if(a[r + 1] > b){
                        y ++, ti --;
                        to ^= 1;
                        tmp ++;
                    }
                    else{
                        int nl = r + 1, nr = n + 1;
                        while(nl < nr){
                            int mid = nl + nr >> 1;
                            if(x[mid] - y > ti || mr.query(r + 1, mid) + s[r] > b){
                                nr = mid;
                            }
                            else{
                                nl = mid + 1;
                            }
                        }
                        int p = nl - 1;
                        ti -= x[p] - y;
                        y = x[p];
                        b += s[p] - s[r];
                        r = p;
                        tmp = 0;
                        // y ++, ti --;
                        // b += a[r + 1];
                        // r ++;
                        // tmp = 0;
                    }
                }
                else{
                    if(l <= 1){
                        break;
                    }
                    if(y - 1 > x[l - 1]){
                        ti -= y - (x[l - 1] + 1);
                        y = x[l - 1] + 1;
                    }
                    else if(a[l - 1] > b){
                        y --, ti --;
                        to ^= 1;
                        tmp ++;
                    }
                    else{
                        int nl = 0, nr = l - 1;
                        while(nl < nr){
                            int mid = nl + nr + 1 >> 1;
                            if(y - x[mid] > ti || ml.query(mid, l - 1) + (s[n] - s[l - 1]) > b){
                                nl = mid;
                            }
                            else{
                                nr = mid - 1;
                            }
                        }
                        int p = nl + 1;
                        ti -= y - x[p];
                        y = x[p];
                        b += s[l - 1] - s[p - 1];
                        l = p;
                        tmp = 0;
                        // y --, ti --;
                        // b += a[l - 1];
                        // l --;
                        // tmp = 0;
                    }
                }
                // printf("*** %d %d %d %d %d %d\n", b, y, to, ti, l, r);
            }
            cout << b;
            if(q){
                cout << " ";
            }
        }
        cout << "\n";
    }
    return 0;
}