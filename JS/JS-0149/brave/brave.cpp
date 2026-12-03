#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const ll N = 5e5+5;

ll c,t;
ll n,q;
struct mon{
    ll a,idx;
}m[N];

int main(){
    ios::sync_with_stdio(0);
    cin.tie(0),cout.tie(0);
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    cin >> c >> t;
    while(t--){
        cin >> n >> q;
        for(int i = 1; i <= n; ++i) cin >> m[i].a;
        for(int i = 1; i <= n; ++i) cin >> m[i].idx;
        while(q--){
            ll b,y,ri;
            cin >> b >> y >> ri;
            ll l = 1, r = n;
            while(l < r){
                ll mid = (l+r)>>1;
                if(m[mid].idx > y) r = mid;
                else l = mid + 1;
            }
            if(m[l].idx < y) cout << b << " ";
            else{
                l--;
                ll dis = 0, p = 1;
                if((b < m[r].a && b < m[l].a) || dis+m[r].idx-y > ri ) {
                    cout << b << " ";
                    continue;
                }
                dis+=m[r].idx-y;
                y = r;
                if(b >= m[r].a) b+=m[r].a,r++;
                else{
                    p = -1;
                    dis+=m[y].idx-m[l].idx;
                    y = l;
                    if(dis <= ri) b+=m[l].a,y=l,l--;
                    else{
                        cout << b << " ";
                        continue;
                    }
                }
                while(dis <= ri){
                    if(b < m[r].a && b < m[l].a) break;
                    if(p == 1){
                        if(r >= n + 1) break;
                        dis+=m[r].idx-m[y].idx;
                        if(dis>ri) break;
                        y = r;
                        if(b >= m[r].a) b+=m[r].a,r++;
                        else p = -1;
                    }else{
                        if(l <= 0) break;
                        dis+=m[y].idx-m[l].idx;
                        if(dis>ri) break;
                        y = l;
                        if(b > m[l].a) b+=m[l].a,y=l,l--;
                        else p = 1;
                    }
                }
                cout << b << " ";
            }
        }
        cout << endl;
    }
    return 0;
}