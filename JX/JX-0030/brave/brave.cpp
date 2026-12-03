#include<bits/stdc++.h>
using namespace std;
#define ll long long
#define pii piar<int,int>
const int N = 5e5+ 5;
const ll INF = 0x3f3f3f3f3f3f3f3f;

int n, m, k, T, c, Q;

struct node2{
    ll b, x;
}a[N];

struct node{
    ll b, p, ri;
}q[N];

ll pre[N], suf[N];
ll num;//ro shi mei ci peng bi de xia biao


ll solve(int beg, ll att, ll pos, ll ri){

    if(beg > n) return att;

    int pos1 = beg, pos2 = beg - 1;

    ll leiji = att, p = pos;
    ll t = 0;
    int tag = 0;

   // cout << beg << " " << att << " " << pos << " " << ri << " " << t << " " << a[1].x<< endl;
    while(1){
        if(t > ri) break;

        int flg = 0, p1 = pos1;
        //cout << t << " " << leiji << endl;
        for(int i = pos1; i <= n; i++){
            if(leiji >= a[i].b){
                t += a[i].x - p;
                p = a[i].x;
                if(t > ri) break;leiji += a[i].b;
                if(i == n) {tag = 1; break;}

              // cout << leiji << " " << p << " " << t << " " << i << endl;
                continue;
            }

            pos1 = i;
            t += a[i].x - p;p = a[i].x;
            if(t > ri) break;
            flg = 1;
            break;
        }
        if(t > ri) break;
        if(!flg && tag) break;
        if(pos1 == p1 && tag) break;

        flg = 0;
        int p2 = pos2;
        for(int i = pos2; i >= 1; i--){
            if(leiji >= a[i].b){
                t += p - a[i].x;
                p = a[i].x;
                if(t > ri) break;
                leiji += a[i].b;
               //  cout << leiji << " " << p << " " << t << " " << i << endl;
                continue;
            }
            pos2 = i;
            t += p - a[i].x; p = a[i].x;
            if(t > ri) break;
            flg = 1;
            break;
        }
        if(!flg || pos2 == p2) break;
        tag =1;
    }
    return leiji;
}

int get(ll x){
    int l = 1, r = n, res = n + 1;
    while(l <= r){
        int mid = (l + r) >> 1;
        if(a[mid].x > x){
            res = mid;
            r = mid - 1;
        }
        else l = mid + 1;
    }
    return res;
}


ll lim[N];

int main(){
    freopen("brave.in", "r", stdin);
    freopen("brave.out", "w", stdout);
    ios::sync_with_stdio(false);
    cin.tie(0);cout.tie(0);

    cin >> c >> T;
    //cout << 1 << endl;
    while(T--){
        cin >> n >> Q;
        for(int i = 1; i <= n; i++) cin >> a[i].b;
        for(int i = 1; i <= n; i++) cin >> a[i].x;

        ll mx = -INF;
        for(int i = 1; i <= Q; i++){
            cin >> q[i].b >> q[i].p >> q[i].ri;
            mx = max(mx, q[i].p);
        }
       // cout << mx << endl;

        if(mx < a[1].x){
            for(int i = 0; i <= n; i++) pre[i] = suf[i] = lim[i] = 0;
            ll sum = 0;
            for(int i = 2; i <= n; i++){
                pre[i] = pre[i - 1] + abs(a[i].x - a[i - 1].x);
            }

            for(int i = 1; i <= n; i++){
                lim[i] = max(a[i].b - sum, lim[i - 1]);
                sum += a[i].b;
                suf[i] = suf[i - 1] + a[i].b;
            }
            ll pos = a[1].x;
            for(int i = 1; i <= Q; i++){
                ll b = q[i].b, y = q[i].p, ri = q[i].ri;
                int l = 1, r = n, res = 0;
                while(l <= r){
                    int mid = (l + r) >> 1;
                    if(pos - y + pre[mid] <= ri && b >= lim[mid]){
                        res = mid;
                        l = mid + 1;
                    }
                    else r = mid - 1;
                }
                //cout << res << " " << b << " " << suf[res] << endl;

                cout << b + suf[res] << " ";
            }
            cout << endl;
            continue;
        }

        for(int i = 1; i <= Q; i++){
            ll b = q[i].b, y = q[i].p, ri = q[i].ri;
            int beg = get(y);
            cout << solve(beg, b, y, ri) <<" ";
        }

        cout << endl;

    }
    return 0;
}

//wan dan le, zhen de cheng lu bian le/ll,zen me yi ge bao li zhe me nan da, wo zhi na le 36+12/ll
//zhe yang zhen de neng you 1= ma/ll/ll/ll
//hai you 16 min jie shu
