#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
typedef pair<int, int> pii;

const int N = 5e5 + 10, inf = 1e9 + 10;

int cid, T;
int n, Qnum, x[N];
ll a[N], s[N];

namespace K1{
    void solve(){
        int start; ll brave, t;
        cin >> brave >> start >> t;
        int pos = upper_bound(x + 1, x + n + 1, start) - x;
        // cerr << "pos " << pos << "\n";
        //go to right forall time
        if(pos > n){
            cout << brave << " ";
            return;
        }
        t -= 1ll * x[pos] - start;
        if(t < 0){
            cout << brave << " ";
            return;
        }
        // cerr << "live over first!\n";
        int L = pos, R = pos;
        int lastop = 1, nowop = 1;
        if(a[pos] <= brave){
            // cerr << "go to 2.1!\n";
            L = pos, R = pos;
            lastop = 1, nowop = 1;
            // cerr << "live over 2.1!\n";
        }else{
            // cerr << "go to 2.2!\n";
            // cerr << "start " << start << "\n";
            t -= 1ll * x[pos] - x[pos - 1];
            if(t < 0){
                cout << brave << " ";
                return;
            }
            // cerr << "live over 2.2.1!\n";
            if(a[pos - 1] > brave){
                cout << brave << " ";
                return;//xun huan
            }else{
                L = R = pos - 1;
                nowop = lastop = 0;
            }
            // cerr << "live over 2.2.2!\n";
        }
        // cerr << "start L, R" << L << ' ' << R << "\n";//
        while(1){
            // cerr << t <<" " << L << " " << R << " " << nowop <<" " << lastop << " " << brave + s[R] -s[L - 1] << "\n";
            if(nowop == 1){
                //now is go to right
                if(R >= n){
                    break;
                }
                if(lastop == 0){
                    t -= (1ll * x[R + 1] - x[L - 1]);
                    if(t < 0) break;
                    if(a[R + 1] > brave + s[R] - s[L - 1]){
                        //turn to left
                        lastop = nowop;
                        nowop = 0;
                        break;//xun huan
                    }else{
                        R++;
                        lastop = nowop;
                        nowop = 1;
                    }
                }else{
                    t -= 1ll * x[R + 1] - x[R];
                    if(t < 0){
                        break;
                    }
                    if(a[R + 1] > brave + s[R] - s[L - 1]){
                        //turn to left
                        lastop = nowop;
                        nowop = 0;
                    }else{
                        R++;
                        lastop = nowop;
                        nowop = 1;
                    }
                }
            }else{
                // now is go to left
                if(L <= 1) break;
                if(lastop == 0){
                    t -= (1ll * x[L] - x[L - 1]);
                    if(t < 0) break;
                    if(1ll * a[L - 1] > 1ll * brave + s[R] - s[L - 1]){
                        lastop = nowop;
                        nowop = 1;
                    }else{
                        L--;
                        lastop = nowop;
                        nowop = 0;
                    }
                }else{
                    //lastop is try to go right
                    t -= (1ll * x[R + 1] - x[L - 1]);
                    if(t < 0) break;
                    if(1ll * a[L - 1] > 1ll * brave + s[R] - s[L - 1]){
                        lastop = nowop;
                        nowop = 1;
                        break;//xun huan
                    }else{
                        L--;
                        lastop = nowop;
                        nowop = 0;                        
                    }                    
                }
            }
        }
        // cerr << "\n";
        cout << brave + s[R] - s[L - 1] << " ";
    }
    void work(){
        cin >> n >> Qnum;
        for(int i = 1; i <= n; i ++) cin >> a[i];
        // for(int i = 1; i <= n; i ++) cerr << a[i] << " ";
        // cerr<< "\n";
        for(int i = 1; i <= n; i ++) cin >> x[i];
        x[0] = -inf, x[n + 1] = inf;
        s[0] = 0;
        for(int i = 1; i <= n; i ++){
            s[i] = s[i - 1] + 1ll * a[i];
        }
        while(Qnum--){
            solve();
        }
        cout << "\n";
    }
}

int main(){
    freopen("brave.in", "r", stdin);
    freopen("brave.out", "w", stdout);
    // freopen("brave.log", "w", stderr);
    ios::sync_with_stdio(0);
    cin.tie(0); cout.tie(0);

    cin >> cid >> T;
    while(T--){
        K1::work();
    }
    return 0;
}
