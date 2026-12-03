#include<bits/stdc++.h>
#define int long long
using namespace std;

const int N = 5e5 + 7;
int c,t,n,q,a[N],x[N],cnt[N];

signed main(){

    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);

    ios::sync_with_stdio(false);
    cin.tie(0),cout.tie(0);

    cin >> c >> t;

    while(t--){
        int b,y,res;
        cin >> n >> q;
        for(int i = 1;i <= n;i++) cin >> a[i];
        for(int i = 1;i <= n;i++) cin >> x[i];

        int k = 1;
        while(q--){
            memset(cnt,0,sizeof cnt);
            cin >> b >> y >> res;

            int i = upper_bound(x + 1,x + 1 + n,y) - x;
            int f = 1,l = i - 1,r = i;
            res -= x[i] - y;
            while(res >= 0 && i <= n && i >=1){
                cnt[i]++;
                if(cnt[i] >= 3){
                    cout << b << ' ';
                    k = 0;
                    break;
                }
                if(b < a[i]){
                    if(f == 1){
                        r = i;
                        i = l;
                    }
                    else{
                        l = i;
                        i = r;
                    }
                    res -= x[r] - x[l];
                    f = -1 * f;
                    continue;
                }
                b += a[i];
                i += f;
                res -= (abs(x[i] - x[i - f]));
            }
            if(k)
                cout << b << ' ';
        }
        cout << "\n";
    }

    return 0;
}
