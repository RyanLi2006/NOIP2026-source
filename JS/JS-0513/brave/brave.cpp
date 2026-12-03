#include <bits/stdc++.h>
using namespace std;
struct node {
    int a, x, f = 1;
} ma[500005]; //master
bool cmp(node i, node j){
    return i.x < j.x;
}
int main(){
    freopen("brave.in", "r", stdin);
    freopen("brave.out", "w", stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);

    int T, c;
    cin >> c >> T;
    while (T --){
        int n, q;
        cin >> n >> q;
        for (int i = 1; i <= n+1; i ++){
            ma[i].a = ma[i].x = 0;
        }
        for (int i = 1; i <= n; i ++){
            cin >> ma[i].a;
        }for (int i = 1; i <= n; i ++){
            cin >> ma[i].x;
        }
        sort(ma+1, ma+1+n, cmp);
        //long long cnt = 0;
        while (q--){
            for (int i = 1; i <= n+1; i ++){
                ma[i].f = 1;
            }
            long long y, b, r;
            cin >> b >> y >> r;
            int ind = n;
            for (int i = 1; i <= n; i ++){
                if (y < ma[i].x) {
                    ind = i-1;
                    break;
                }
            }
            int L = ind, R = ind+1;
            int fail = 0, dir = 1;
            while (r >= 0){
                if (dir == 1){
                    ind = R;
                    r -= abs(ma[ind].x-y);
                }else {
                    ind = L;
                    r -= abs(ma[ind].x-y);
                }
                //cout << dir << ' ' << b << ' ' << ind << ' ' <<ma[ind].a << ' ' << ma[ind].x << ' ' << y  << ' ' << r <<"\n";
                if (r < 0 || ind <= 0 || ind > n || fail >= 2) break;
                y = ma[ind].x;
                //cnt++;
                if (b >= ma[ind].a){
                    if (dir == 1) R ++;
                    else L--;
                    ma[ind].f = 0;
                    b += ma[ind].a;
                    fail = 0;
                }else {
                    dir *= -1;
                    fail ++;
                }
            }
            //cerr << cnt << '\n';
            cout << b << " ";
        }
        cout << "\n";
        //cerr << cnt <<  ' ' << n <<'\n';
    }


    return 0;
}

/*
#include <bits/stdc++.h>
using namespace std;
struct node {
    int a, x, f = 1;
} ma[500005]; //master
bool cmp(node i, node j){
    return i.x < j.x;
}
int main(){
    freopen("brave.in", "r", stdin);
    freopen("brave.out", "w", stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);

    int T, c;
    cin >> c >> T;
    while (T --){
        int n, q;
        cin >> n >> q;
        for (int i = 1; i <= n+1; i ++){
            ma[i].a = ma[i].x = 0;
        }
        for (int i = 1; i <= n; i ++){
            cin >> ma[i].a;
        }for (int i = 1; i <= n; i ++){
            cin >> ma[i].x;
        }
        sort(ma+1, ma+1+n, cmp);

        while (q--){
            for (int i = 1; i <= n+1; i ++){
                ma[i].f = 1;
            }
            long long y, b, r;
            cin >> b >> y >> r;
            int ind = n;
            for (int i = 1; i <= n; i ++){
                if (y < ma[i].x) {
                    ind = i-1;
                    break;
                }
            }
            int fail = 0, dir = 1;
            while (r >= 0){
                if (dir == 1){
                    ind++;
                    while (ind <= n && !ma[ind].f) ind++;
                    r -= abs(ma[ind].x-y);
                }else {
                    ind--;
                    while (ind >= 1 && !ma[ind].f) ind--;
                    r -= abs(ma[ind].x-y);
                }
                //cout << dir << ' ' << b << ' ' << ind << ' ' <<ma[ind].a << ' ' << ma[ind].x << ' ' << y  << ' ' << r <<"\n";
                if (r < 0 || ind <= 0 || ind > n || fail >= 2) break;
                y = ma[ind].x;

                if (b >= ma[ind].a){
                    ma[ind].f = 0;
                    b += ma[ind].a;
                    fail = 0;
                }else {
                    dir *= -1;
                    fail ++;
                }
            }
            cout << b << " ";
        }
        cout << "\n";
    }


    return 0;
}
*/



