#define MAXN 500002
#include <iostream>
using namespace std;

int c, T, n, q;

struct node{
    int tck, pos, done;
};
node a[MAXN];
int main(){
    freopen("brave.in", "r", stdin);
    freopen("brave.out", "w", stdout);
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    cin >> c >> T;
    for(int t = 1; t <= T; ++ t){
        cin >> n >> q;
        for(int i = 1; i <= n; ++ i){
            cin >> a[i].tck;
            a[i].done = 0;
        }
        for(int i = 1; i <= n; ++ i)
            cin >> a[i].pos;
        bool first = true;
        for(int i = 1; i <= q; ++ i){
            long long b, y, r;
            cin >> b >> y >> r;
            if(y < a[1].pos){

            }
            long long ll = 1, rr = n + 1;
            if(y < a[1].pos){
                ll = 0, rr = 1;
            }else{
                if(y > a[n].pos){
                    ll = n, rr = n + 1;
                }else{
                    while(rr - ll > 1){
                        int mid = (ll + rr) / 2;
                        if(a[mid].pos < y){
                            ll = mid;
                        }else{
                            rr = mid;
                        }
                    }
                }
            }
            int dir = 1;
            long long now;
            if(rr == n + 1){
                if(first){
                    cout << b;
                    first = false;
                }else
                    cout << " " << b;
                continue;
            }else{
                r -= a[rr].pos - y;
                if(r >= 0){
                    if(a[rr].tck <= b){
                        b += 1ll*a[rr].tck;
                        a[rr].done = i;
                        now = rr;
                    }else{
                        dir = -1;
                        now = rr;
                    }
                }
            }
            if(r <= 1000){
                long long step = a[now].pos;
                for(int j = 1; j <= r; ++ j){
                    if(now + dir > n || now + dir < 1){
                        break;
                    }
                    step += dir;
                    if(step == a[now + dir].pos){
                        now += dir;
                        if(a[now].done != i){
                            if(a[now].tck <= b){
                                b += 1ll*a[now].tck;
                                a[now].done = i;
                            }else{
                                dir = - dir;
                            }
                        }
                    }
                }
                if(first){
                    cout << b;
                    first = false;
                }else
                    cout << " " << b;
                continue;
            }
            while(r > 0){
                int lst = a[now].pos;
                now += 1ll*dir;
                if(now < 1 || now > n)
                    break;
                int nxt = a[now].pos;
                r -= nxt - lst;
                if(r < 0)
                    break;
                if(a[now].done == i){
                    continue;
                }
                if(a[now].tck <= b){
                    b += 1ll*a[now].tck;
                    a[now].done = i;
                }else{
                    dir = -dir;
                }
            }
            if(first){
                cout << b;
                first = false;
            }else
                cout << " " << b;
        }
        cout << endl;
    }
    fclose(stdin);
    fclose(stdout);
    return 0;
}
