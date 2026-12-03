#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N = 500005;
ll a[N], b[N], pre[N], c[N], pmx[N], ps[N];
int main(){
    ios::sync_with_stdio(0);
    cin.tie(0); cout.tie(0);
    freopen("brave.in", "r", stdin);
    freopen("brave.out", "w", stdout);
    int tc, t;
    cin>>tc>>t;
    for(int tt=0;tt<t;tt++){
        int n, q;
        cin >> n >> q;
        map<int,int> pos;
        for (int i = 1; i <= n; i++) cin >> b[i], pre[i] = pre[i-1]+b[i];
        for (int i = 1; i <= n; i++) cin >> a[i], pos[a[i]] = i, ps[i] = ps[i-1] + a[i];
        for(int i=1;i<=n;i++) c[i] = b[i] - pre[i-1];
        for(int i=1;i<=n;i++) pmx[i] = max(pmx[i-1], c[i]);
        ll mx=0, sum=0;
        for(int i=1;i<=n;i++) mx=max(mx,b[i]);
        for(int i=1;i<=n;i++) sum+=b[i];
        map<int, ll> mp;
        for (int i = 1; i <= n; i++) mp[a[i]] = b[i];
        while(q--) {
            ll v, p, r, tmp;
            cin >> v >> p >> r;
            if(p<a[1]){
                a[0]=p;
                int ptr=0, pp=0;
                int L = 1, R = n;
                while (L <= R) {
                    int mid = (L + R) >> 1;
                    if (v >= pmx[mid]) {
                        L = mid + 1;
                        ptr = mid;
                    } else {
                        R = mid-1;
                    }
                }
                if(v>=pmx[n]) ptr=n;
                L = 1, R = n;
                while (L <= R) {
                    int mid = (L + R) >> 1;
                    if(a[mid]-p<=r){
                        L=mid+1;
                        pp=mid;
                    }else{
                        R=mid-1;
                    }
                }
                if(a[n]-p<=r) pp=n;
                cout<<v+pre[min(ptr, pp)]<<" ";
                continue;
            }
            int ck=0;
            tmp=v;
            bool flg = 0;
            int dt = 1, cnt = 0;
            map<int, ll> se;
            while(1) {
                ck++;
                if(mp.empty()) break;
                ll np = p, w;
                if(dt>0) {
                    if (p >= mp.rbegin()->first) break;
                    auto it = mp.upper_bound(p);
                    np = it->first, w = it->second;
                } else {
                    if (p <= mp.begin()->first) break;
                    auto it = mp.lower_bound(p);
                    auto it2 = prev(it);
                    np = it2->first, w = it2->second;
                }
                ll ck = llabs(p - np);
                r -= ck;
                if (r < 0) break;
                // cout<<p<<" "<<np<<" "<<r<<" "<<v <<" " << w << " "<<dt<<"\n";
                p = np;
                if (v >= w) v += w, se[np]=w,mp.erase(mp.find(np)), cnt = 0;
                else dt *= -1, cnt++;
                if (cnt == 2) break;
                if(tc>=10&&tc<=12&&!cnt&&v>=mx){
                    // cout<<"! "<<dt<<" " << pos[p]<<" "<<r<<" "<<v<<"\n";
                    if(dt>0){
                        int L = pos[p], R = n;
                        int cur = L, res = L;
                        assert(L!=0);
                        while(L<=R){
                            int mid = (L + R) >> 1;
                            if(a[mid]-a[cur] <= r) {
                                L = mid + 1;
                                res = mid;
                            } else {
                                R=mid - 1;
                            }
                        }
                        v+=pre[res]-pre[cur];
                        break;
                    } else {
                        int L = 1, R = pos[p];
                        int cur = R, res = R;
                        assert(R!=0);
                        while(L<=R){
                            int mid = (L + R) >> 1;
                            if(a[cur] - a[mid] <= r) {
                                R=mid-1;
                                res=mid;
                            }else{
                                L=mid+1;
                            }
                        }
                        v+=pre[cur-1]-pre[res - 1];
                        break;
                    }
                }
            }
            for(auto t:se) mp[t.first]=t.second;
            cout << v<<" ";
        }
        cout << "\n";
    }
    return 0;
}