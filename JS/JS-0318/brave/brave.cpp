#include <bits/stdc++.h>
using namespace std;
// #define endl '\n'
#define int long long
const int N = 5 * 1e5 + 10;

int c, T;
int n, q;
int a[N], x[N];
int b[N], y[N], r[N];
int ans;

int getl(int Now){
    int lft = 1;
    int rgt = n;
    int res = -1;
    while(lft <= rgt){
        int mid = (lft + rgt) >> 1;
        if(x[mid] <= Now){
            res = mid;
            lft = mid + 1;
        }
        else rgt = mid - 1;
    }
    return res;
}

int getr(int Now){
    int lft = 1;
    int rgt = n;
    int res = n + 1;
    while(lft <= rgt){
        int mid = (lft + rgt) >> 1;
        if( Now <= x[mid]){
            res = mid;
            rgt = mid - 1;
        }
        else lft = mid + 1;
    }
    return res;
}

void work(){
    for(int i = 1; i <= q; i ++){
        int Now = y[i];
        int Tim = r[i];
        int cnt = b[i];
        bool to = true;
        int lft = getl(Now);
        int rgt = getr(Now);
        
        int flag = 0;
        while(1){
            // cerr << "???" << endl;
            // cout << Now << ' ' << lft << ' ' << rgt << ' ' << cnt << ' ' << Tim << '\n';
            if(to){
                if(rgt == n + 1) break;
                Tim -= (x[rgt] - Now);
                if(Tim < 0) break;
                Now = x[rgt];
                if(cnt >= a[rgt]){
                    cnt += a[rgt];
                    rgt ++;
                    flag = 0;
                }
                else if(cnt < a[rgt]){
                    if(lft == -1) break;
                    Tim -= (Now - x[lft]);
                    Now = x[lft];
                    // lft --;
                    to = false;
                    flag ++;
                }
            }
            else{
                if(lft == -1) break;
                Tim -= (Now - x[lft]);
                if(Tim < 0) break;
                Now = x[lft];
                if(cnt >= a[lft]){
                    cnt += a[lft];
                    lft --;
                    flag = 0;
                }
                else if(cnt < a[lft]){
                    if(rgt == n + 1) break;
                    Tim -= (x[rgt] - Now);
                    Now = x[rgt];
                    // rgt ++;
                    to = true;
                    flag ++;
                }
            }
            if(flag == 2) break;
        }
        cout << cnt << ' ';
        // cout << cnt << '\n';
        // cout << "--------------------" << '\n' ;
    }
    cout << '\n';
}

signed main(){
    freopen("brave.in", "r", stdin);
    freopen("brave.out", "w", stdout);
    cin.tie(0);
    ios::sync_with_stdio(false);
    cin >> c >> T;
    while(T --){
        cin >> n >> q;
        for(int i = 1; i <= n; i ++){
            cin >> a[i];
        }
        for(int i = 1; i <= n; i ++){
            cin >> x[i];
        }
        for(int i = 1; i <= q; i ++){
            cin >> b[i] >> y[i] >> r[i];
        }
        // cerr << "?" << endl;
        // if((1 <= c && c <= 9) || c == 0){
            work();
            // continue;
        // }
        // if((1 <= c && c <= 9) || c == 0){
        //     work();
        //     continue;
        // }
    }
    return 0;
}
/*

g++ a.cpp -o a -O2 -std=c++14 -Wall -Wextra; ./a

ulimit -s xxx * 1024

shuang zhi zhen
bing cha ji
dan diao zhan
hua dong chuang kou
kuai su mi

nya.

*/