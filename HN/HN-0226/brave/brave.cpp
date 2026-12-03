#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N = 5e5 + 5;
int c, t, n, q, face, b, y, r;
map<int, int> mp;
struct node{
    int g, x;       //攻击力， 坐标
    bool fight;
    bool operator <(const node &rhs) const{
        return x < rhs.x;
    }
}a[N];
inline int read(){
    int x = 0, f = 1; char ch = getchar();
    while(ch < '0' || ch > '9'){ if(ch == '-') f = -1; ch = getchar();}
    while(ch >= '0' && ch <= '9'){x = (x << 3) + (x << 1) + (ch ^ 48); ch = getchar();}
    return x * f;
}
signed main(){
    freopen("brave.in", "r", stdin);
    freopen("brave.out", "w", stdout);
    ios::sync_with_stdio(false);
    cin.tie(0);
    c = read(); t = read();
    while(t--){
        n = read(); q = read(); mp.clear();
        for(int i = 1; i <= n; i++) a[i].g = read(), a[i].fight = false;
        for(int i = 1; i <= n; i++) a[i].x = read();
        sort(a + 1, a + 1 + n);
        for(int i = 1; i <= n; i++){ mp[a[i].x] = i; }
        for(int i = 1; i <= q; i++){
            b = read(); y = read(); r = read(); face = 1;
            //攻击力、       坐标、      时长
            if(y > a[n].x){
                cout << b << ' ';       //OK
                continue;
            }
            for(int j = 1; j <= n; j++) a[j].fight = false;
            for(int j = 1; j <= r; j++){
                y = y + face;
                if(mp.find(y) != mp.end()){     //有战斗
                    if(a[mp[y]].fight) continue;      //打过了
                    if(a[mp[y]].g <= b){        //打得过
                        b += a[mp[y]].g;
                        a[mp[y]].fight = true;
                    }else{          //打不过
                        face = -face;
                    }
                }
            }
            cout << b << ' ';
        }
        cout << '\n';
    }

    return 0;
}



