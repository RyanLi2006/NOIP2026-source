#include <bits/stdc++.h>

using namespace std;

typedef long long ll;
const int N = 5e5 + 5;
int n, q;
int a[N];
ll X[N];

void solve(){
    cin >> n >> q;
    for(int i = 1; i <= n; i++){
        cin >> a[i];
    }
    for(int i = 1; i <= n; i++){
        cin >> X[i];
    }    
    while(q--){
        // cout << q << "\n";
        // cout << "\n";
        ll val, start, move;
        cin >> val >> start >> move;
        if(start > X[n]){
            cout << val << " ";
            continue;
        }
        int fir = lower_bound(X + 1, X + n + 1, start) - X;
        if(X[fir] - start >= move){
            if(X[fir] - start == move && val >= a[fir]){
                val += a[fir];
            }
            cout << val << " ";
            continue;
        }
        int L = fir - 1, R = fir;
        move -= X[fir] - start;
        bool to = true;//go to right
        int cur = fir;
        bool last;
        if(val >= a[cur]){
            val += a[cur];
            R = cur + 1;
            last = true;
        }else{
            R = cur;
            to = false;
            last = false;
        }
        while(move > 0){
            if(to){
                int nxt = cur + 1;
                // cout << "go right, nxt pos is " << nxt << "\n";
                if(nxt > n) break;
                ll dis = X[nxt] - X[cur];
                if(dis > move) break;
                move -= dis;
                cur = nxt;
                if(val >= a[cur]){
                    val += a[cur];
                    R = cur + 1;
                    last = true;
                }else{
                    to = false;
                    R = cur;
                    move -= X[R] - X[L + 1];
                    cur = L + 1;
                    if(last == false) break;
                    last = false;
                }
            }else{
                int nxt = cur - 1;
                // cout << "go left, nxt pos is " << nxt << "\n";
                if(nxt < 1) break;
                int dis = X[cur] - X[nxt];
                if(dis > move) break;   
                move -= dis;
                cur = nxt;
                if(val >= a[cur]){
                    val += a[cur];
                    L = cur - 1;
                    last = true;
                }else{
                    to = true;
                    L = cur;
                    move -= X[R - 1] - X[L];
                    cur = R - 1;
                    if(last == false) break;
                    last = false;
                }
            }
        }
        cout << val << " ";
        // cout << "\n";
    }
    cout << "\n";
}

int main(){
    freopen("brave.in", "r", stdin);
    freopen("brave.out", "w", stdout);    
    ios::sync_with_stdio(false);
    cin.tie(nullptr); cout.tie(nullptr);
    int c, T;
    cin >> c >> T;
    while(T--) solve();
    return 0;
}