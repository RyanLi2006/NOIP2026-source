#include <bits/stdc++.h>
#define int long long

using namespace std;

const int N = 6e5 + 10;

int n,q,a[N],x[N],s[N],tmp[N];

void solve1(){
    while(q --){
        int b,y,t;cin >> b >> y >> t;
        int pos = lower_bound(x + 1,x + n + 1,y) - x;
        if(pos > n || t < x[pos] - y){
            cout << b << ' ';continue;
        }
        t -= (x[pos] - y);
        int l = pos - 1,r = pos,p = pos,op = 1;//cout << pos << ' ';
        while(1){
            int nxt = 0;
            if(op == 1){
                if(b >= a[r]){
                    b += a[r];nxt = r + 1;r ++;
                }else op = 0,nxt = l;
            }else{
                if(b >= a[l]){
                    b += a[l],nxt = l - 1;l --;
                }else op = 1,nxt = r;
            }
           // cout << l << ' ' << r << ' ' << p << ' ' << op << ' ' << nxt << ' ' << t << '\n';
            if(nxt > n || nxt < 1){
                cout << b << ' ';break;
            }else if(b < a[r] && b < a[l]){
                cout << b << ' ';break;
            }else if(abs(x[p] - x[nxt]) > t){
                cout << b << ' ';break;
            }else{
                t -= abs(x[p] - x[nxt]);p = nxt;//cout << abs(x[p] - x[nxt]) << '\n';
            }
        }//cout << '\n';
    }cout << '\n';
}

void solve2(){
    while(q --){
        int b,y,t;cin >> b >> y >> t;
        int pos = lower_bound(x + 1,x + n + 1,y) - x;
        if(pos > n || t < x[pos] - y){
            cout << b << ' ';continue;
        }
        t -= (x[pos] - y);
        int l = pos - 1,r = pos,p = pos,op = 1;//cout << pos << ' ';
        while(1){
            int nxt = 0;
            if(op == 1){
                if(b >= a[r]){
                    b += a[r];nxt = r + 1;r ++;
                }else op = 0,nxt = l;
            }else{
                if(b >= a[l]){
                    b += a[l],nxt = l - 1;l --;
                }else op = 1,nxt = r;
            }
           // cout << l << ' ' << r << ' ' << p << ' ' << op << ' ' << nxt << ' ' << t << '\n';
            if(nxt > n || nxt < 1){
                cout << b << ' ';break;
            }else if(b < a[r] && b < a[l]){
                cout << b << ' ';break;
            }else if(b >= 30){
                if(op == 1){
                    int h = upper_bound(x + p + 1,x + n + 1,t + x[p]) - x - 1;
                    cout << b + s[h] - s[p] << ' ';break;
                }else{
                    int h = lower_bound(x + 1,x + p,x[p] - t) - x;
                    cout << b + s[p - 1] - s[h - 1] << ' ';break;
                }
            }
            else if(abs(x[p] - x[nxt]) > t){
                cout << b << ' ';break;
            }else{
                t -= abs(x[p] - x[nxt]);p = nxt;//cout << abs(x[p] - x[nxt]) << '\n';
            }
        }//cout << '\n';
    }cout << '\n';
}

void solve3(){
    tmp[0] = -5e18;
    for(int i = 1;i <= n;i ++){
        tmp[i] = max(tmp[i - 1],a[i] - s[i - 1]);
    }
    while(q --){
        int b,y,t;cin >> b >> y >> t;
        int p = upper_bound(tmp + 1,tmp + n + 1,b) - tmp;
        if(p == 1) cout << b << ' ';
        else if(x[p - 1] - y > t){
            int h = upper_bound(x + 1,x + n + 1,t + y) - x - 1;
            cout << b + s[h] << ' ';
        }else cout << b + s[p - 1] << ' ';
    }cout << '\n';
}

signed main(){
    ios::sync_with_stdio(0);cin.tie(0);
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);

    int c,T;cin >> c >> T;
    while(T --){
        cin >> n >> q;
        for(int i = 1;i <= n;i ++){
            cin >> a[i];s[i] = s[i - 1] + a[i];
        }

        for(int i = 1;i <= n;i ++) cin >> x[i];
        if(c <= 9) solve1();
        else if(c >= 10 && c <= 12) solve2();
        else if(c >= 15 && c <= 17) solve3();
        else solve1();


    }

    return 0;
}
