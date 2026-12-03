#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N = 5 * 114514;
int c,t;
int n,q;
int a[N],x[N],e[N],s[N],d[N];
int vis[N];
signed main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    cin >> c >> t;
    while(t--){
        cin >> n >> q;
        for(int i = 1;i <= n;i ++ ){
            cin >> a[i];
        }
        for(int i = 1;i <= n;i ++ ){
            cin >> x[i];
        }
        a[n + 1] = LONG_LONG_MAX;
        x[n + 1] = LONG_LONG_MAX;
        if(c >= 15 && c <= 17){
            // cerr << c << endl;
            int sm = 0;
            for(int i = 1;i <= n;i ++ ){
                s[i] = s[i - 1] + a[i];
                if(sm < a[i]){
                    e[i] = e[i - 1] + a[i] - sm;
                    sm += e[i - 1] + a[i] - sm;
                }
                else e[i] = e[i - 1];
                sm += a[i];
                // cerr << e[i] << " ";
            }
            // cerr<<endl;
            for(int i = 2;i <= n;i ++ ){
                d[i] = d[i - 1] + x[i] - x[i - 1];
            }
            while(q--){
                int b,y,r;
                cin >> b >> y >> r;
                r -= x[1] - y;
                if(r < 0){
                    cout << b << endl;
                    continue;
                }
                int rr = upper_bound(d + 1,d + 1 + n,r) - d - 1;
                int aa = upper_bound(e + 1,e + n + 1,b) - e - 1;
                // if(rr<aa)cout<<"!";
                int t = min(rr,aa);
                // cerr << rr << " " << aa << endl;
                cout << b + s[t] << " ";
            }
            cout << endl;
            continue;
        }
        while(q--){
            int b,y,r;
            cin >> b >> y >> r;
            int B=b,Y=y,R=r;
            int lft = lower_bound(x + 1,x + 1 + n,y) - x;
            // cerr << lft << endl;
            // r++;
            r -= x[lft] - y;
            int rgt = lft;
            if(r < 0){
                cout << b << " ";
                continue;
            }
            if(r == 0){
                if(b >= a[lft]){
                    cout << b + a[lft] << " ";
                }
                else cout << b << " ";
                continue;
            }
            y = x[lft];
            lft = rgt - 1;
            int lstlft = -1,lstrgt = -1;
            // cerr << r << endl;
            // map<int,int> mp;
            while(r > 0){
                // cerr << lft << " "<< rgt << endl;
                // cerr << n << " " << lft << " " << rgt << " " << b << " " <<a[rgt] << " " << (rgt <= n && a[rgt] <= b) << endl;
                while(r >= 0 && rgt <= n && a[rgt] <= b){
                    // cerr << r << " " << y << " " << x[rgt] << " "<< rgt << endl;
                    r -= x[rgt] - y;
                    if(r < 0) break;
                    b += a[rgt];
                    y = x[rgt];
                    rgt++;
                }
                // if(rgt == lstrgt) break;
                // lstrgt = rgt;
                if(r < 0) break;
                if(rgt > n) break;
                // if(b < a[rgt]){
                    // if(mp[rgt]) break;
                    // mp[rgt] = 1;
                // }
                r -= y - x[lft];
                y = x[lft];
                while(r >= 0 && lft >= 1 && a[lft] <= b){
                    r -= y - x[lft];
                    // cerr << t << " " << b << " " << y << " " << r<< endl;
                    if(r < 0) break;
                    b += a[lft];
                    y = x[lft];
                    lft--;
                }
                // if(lft == lstlft) break;
                // lstlft = lft;
                if(rgt == lstrgt) break;
                lstrgt = rgt;
                if(r < 0) break;
                if(lft < 1) break;
                // if(b < a[lft]){
                    // if(mp[lft]) break;
                    // mp[lft] = 1;
                // }
                r -= x[rgt] - y;
                y = x[rgt];
                if(r < 0) break;
                if(lft == lstlft) break;
                lstlft = lft;
                // if(rgt == lstrgt) break;
                // lstrgt = rgt;
            }
            // if(b==13958645796){
                // cerr << B << " " << Y << " "<< R <<" " << rgt << " " << lstrgt << endl;
            // }
            // else cerr << r << endl;
            cout << b << " ";
        }
        cout << endl;
    }
    return 0;
}