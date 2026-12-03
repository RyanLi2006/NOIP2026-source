#include <bits/stdc++.h>
using namespace std;
#define ll long long
#define INF 0x3f3f3f3f
#define LINF 0x3f3f3f3f3f3f3f3fll
const int N = 5e5 + 10;
ll atk[N],pos[N];
void solve1(){
    ll n,q;
    cin >> n >> q;
    for(int i = 1;i <= n;i++) cin >> atk[i];
    for(int i = 1;i <= n;i++) cin >> pos[i];
    while(q--){
        ll b,y,lim;
        cin >> b >> y >> lim;
        int l = lower_bound(pos + 1,pos + n + 1,y) - pos - 1;
        int r = upper_bound(pos + 1,pos + n + 1,y) - pos;
        int f = 1;
        while(true){
            if(f){
                while(lim >= pos[r] - y && r <= n && b >= atk[r]){
                    b += atk[r];
                    lim -= pos[r] - y;
                    y = pos[r];
                    r++;
                }
                if(r == n + 1 || lim < pos[r] - y){
                    cout << b << ' ';
                    break;
                }
                lim -= pos[r] - y;
                y = pos[r];
                f = 0;
            }
            else{
                while(lim >= y - pos[l] && l >= 1 && b >= atk[l]){
                    b += atk[l];
                    lim -= y - pos[l];
                    y = pos[l];
                    l--;
                }
                if(l == 0 || lim < y - pos[l]){
                    cout << b << ' ';
                    break;
                }
                lim -= y - pos[l];
                y = pos[l];
                f = 1;
            }
            if(b < atk[l] && b < atk[r]){
                cout << b << ' ';
                break;
            }
        }
    }
    cout << '\n';
}
ll s[N];
struct node{
    ll x;
    int id;
    bool operator < (node b) const{
        if(x == b.x) return id < b.id;
        return x < b.x;
    }
    bool operator == (node b) const{
        return x == b.x;
    }
    bool operator > (node b) const{
        if(x == b.x) return id > b.id;
        return x > b.x;
    }
}d[N];
void solve2(){
    int n,q;
    cin >> n >> q;
    for(int i = 1;i <= n;i++) cin >> atk[i];
    for(int i = 1;i <= n;i++) cin >> pos[i];
    for(int i = 1;i <= n;i++){
        s[i] = s[i - 1] + atk[i];
    }
    d[1].x = atk[1];
    d[1].id = 1;
    for(int i = 2;i <= n;i++){
        d[i].x = max(atk[i] - s[i - 1],d[i - 1].x);
        d[i].id = i;
    }
    sort(d + 1,d + n + 1);
    while(q--){
        ll b,y,lim;
        cin >> b >> y >> lim;
        int p = upper_bound(d + 1,d + n + 1,(node){b,n + 1}) - d;
        int timelim = upper_bound(pos + 1,pos + n + 1,lim + y) - pos;
        int atklim = (p == n + 1 ? n + 1 : d[p].id);

        int LIM = min(timelim,atklim);
        //cout << timelim << ' ' << atklim << ' ' << s[LIM - 1] << ' ';
        cout << b + s[LIM - 1] << ' ';
    }
    cout << '\n';
}
ll sl[N],sr[N];
void solve3(){
    ll n,q;
    cin >> n >> q;
    for(int i = 1;i <= n;i++) cin >> atk[i];
    for(int i = 1;i <= n;i++) cin >> pos[i];
    for(int i = 1;i <= n;i++){
        sl[i] = sl[i - 1] + atk[i];
    }
    sr[n + 1] = 0;
    for(int i = n;i >= 1;i--){
        sr[i] = sr[i + 1] + atk[i];
    }
    while(q--){
        ll b,y,lim;
        cin >> b >> y >> lim;
        int l = lower_bound(pos + 1,pos + n + 1,y) - pos - 1;
        int r = upper_bound(pos + 1,pos + n + 1,y) - pos;
        int f = 1;
        while(true){
            if(f){
                while(lim >= pos[r] - y && r <= n && b >= atk[r]){
                    b += atk[r];
                    lim -= pos[r] - y;
                    y = pos[r];
                    if(b >= 30){
                        int p = upper_bound(pos + 1,pos + n + 1,lim + y) - pos;
                        b += sl[p - 1] - sl[r];
                        break;
                    }
                    r++;

                }
                if(r == n + 1 || lim < pos[r] - y || b >= 30){
                    cout << b << ' ';
                    break;
                }
                lim -= pos[r] - y;
                y = pos[r];

                f = 0;
            }
            else{
                while(lim >= y - pos[l] && l >= 1 && b >= atk[l]){
                    b += atk[l];
                    lim -= y - pos[l];
                    y = pos[l];
                    if(b >= 30){
                        int p = lower_bound(pos + 1,pos + n + 1,y - lim) - pos - 1;
                        b += sr[p + 1] - sr[l];
                        break;
                    }
                    l--;

                }
                if(l == 0 || lim < y - pos[l] || b >= 30){
                    cout << b << ' ';
                    break;
                }
                lim -= y - pos[l];
                y = pos[l];
                f = 1;
            }
            if(b < atk[l] && b < atk[r]){
                cout << b << ' ';
                break;
            }
        }
    }
    cout << '\n';
}
int main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);
    int c,t;
    cin >> c >> t;
    while(t--){
        if(c <= 9) solve1();
        if(15 <= c && c <= 17) solve2();
        if(10 <= c && c <= 12) solve3();
    }
    return 0;
}
//solve1: case 1~9
//solve2: case 15~17
//solve3: case 10~12
