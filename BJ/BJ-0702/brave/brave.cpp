# include <bits/stdc++.h>
using namespace std;
# define int long long
const int N = 5e5+2;
int n, q, a[N], x[N], com[N], sav[N], bb[N], cc[N];
int c, t;

int Main(int b,int y,int r, int idd){
    int dir = 1, tim = 0;
    while (r > 0){
        int id = upper_bound(x+1,x+n+1,y) - x;
        if (dir == 1){
            if (id == n+1) break;
            r -= abs(x[id] - y);
            if (sav[id] == idd){
                y = x[id];
                if (r <= 0) break;
                continue ;
            }
            if (r < 0) break;
            if (r == 0){
                if (a[id] <= b){
                    b += a[id];
                }
                break;
            }
            y = x[id];
            if (a[id] <= b){
                b += a[id];
                sav[id] = idd;
            }
            else{
                dir = -1;
                if (com[id] == idd){
                    break;
                }
                com[id] = idd;
            }
        }
        else{
            id--;
            if (id == 0) break;
            if (x[id] == y) id--;
            if (id == 0) break;
            r -= abs(x[id] - y);
            if (sav[id] == idd){
                y = x[id];
                if (r <= 0) break;
                continue ;
            }
            if (r < 0) break;
            if (r == 0){
                if (a[id] <= b){
                    b += a[id];
                }
                break;
            }
            y = x[id];
            if (a[id] <= b){
                b += a[id];
                sav[id] = idd;
            }
            else{
                dir = 1;
                if (com[id] == idd){
                    break;
                }
                com[id] = idd;
            }
        }
        if (r <= 0) break;
    }

    return b;
}

void goc();
void gob();

signed main(){
    ios::sync_with_stdio(0);
    cin.tie(0); cout.tie(0);
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    int id = 0;
    cin >> c >> t;
    if (15 <= c && c <= 17){
        goc();
        return 0;
    }
    while (t--){
        cin >> n >> q;
        int tot = 0;
        for (int i=1;i<=n;i++){
            cin >> a[i];
        }
        for (int i=1;i<=n;i++){
            cin >> x[i];
        }
        while (q--){
            int b,y,r,endpos;
            cin >> b >> y >> r;
            cout << Main(b, y, r, ++id) << " ";
        }
        cout << endl;
    }
    return 0;
}

void goc(){
    while (t--){
        int tot = 0;
        cin >> n >> q;
        for (int i=1;i<=n;i++){
            cin >> a[i];
            bb[i] = max(bb[i-1], a[i] - tot);
            tot += a[i];
            cc[i] = cc[i-1] + a[i];
        }
        for (int i=1;i<=n;i++){
            cin >> x[i];
        }
        while (q--){
            int b,y,r;
            cin >> b >> y >> r;
            int endpos = y + r;
            int idd = upper_bound(bb+1,bb+n+1,b) - bb - 1;
            int iid = lower_bound(x+1,x+n+1,endpos) - x;
            int go = min(idd, iid);

            cout << cc[go] << " ";
        }
        cout << endl;
    }
}


/*
0 2
5 2
1 1 1 1 1
1 2 3 4 5
1 0 2
1 6 100
6 4
5 6 8 5 7 1
-5 -2 1 4 7 9
6 0 10
11 8 100
100 2 1
4 5 1000000000000000
*/
