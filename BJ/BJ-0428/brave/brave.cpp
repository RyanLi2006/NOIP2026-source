#include<bits/stdc++.h>
#define int long long
#define N 500005
#define inf 1e18
using namespace std;
int c,t,n,q,b,y,r,dir;
struct node{
    int dmg = 0,pos = 0;
    bool operator < (const node &b) const{
        return pos < b.pos;
    }
}a[N];
void fight(int position) {
    if (b >= a[position].dmg) {
        b += a[position].dmg;
        a[position].dmg = 0;
        //cout << "Fight with " << position << " win.\n";
    }
    else {
        dir *= -1;
        //cout << "Fight with " << position << " lose,turn.\n";
    }
}
signed main() {
    ios::sync_with_stdio(false); //rp += inf
    cin.tie(0);
    cout.tie(0);
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    cin >> c >> t;
    while (t--) {
        cin >> n >> q;
        for (int i = 1;i <= n;i++) cin >> a[i].dmg;
        for (int i = 1;i <= n;i++) cin >> a[i].pos;
        sort(a+1,a+1+n);
        for (int i = 1;i <= q;i++) {
            cin >> b >> y >> r;
            int posi = y,now = -1;
            dir = 1;
            while (r) {
                if ((posi > a[n].pos&&dir == 1)||(posi < a[1].pos&&dir == -1)) break;
                if (now == -1) {
                    for (int j = 1;j <= n;j++) {
                        if (a[j].pos >= posi) {
                            posi += min(a[j].pos - posi,r);
                            r -= min(a[j].pos - posi,r);
                            fight(j);
                            now = j;
                            break;
                        }
                    }
                }
                else fight(now);
                if (dir == 1) {
                    if (now < n) {
                        posi += min(a[now + 1].pos - a[now].pos,r);
                        r -= min(a[now + 1].pos - a[now].pos,r);
                        now++;
                    }
                    else {
                        break;
                    }
                }
                else {
                    if (now > 0) {
                        posi -= min(a[now].pos - a[now - 1].pos,r);
                        r -= min(a[now].pos - a[now - 1].pos,r);
                        now--;
                    }
                    else {
                        break;
                    }
                }
            }
            cout << b << " ";
        }
        cout << '\n';
    }
    return 0;
}