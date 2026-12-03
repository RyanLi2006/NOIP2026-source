#include<bits/stdc++.h>
#define Hahaha using
#define I namespace
#define AK std
#define IOI ;
#define ll long long
#define N (int)(5e5 + 10)
Hahaha I AK IOI
ll c, a[N], x[N], nd[N], aa[N];

void work(){
    ll n, q;
    cin >> n >> q;
    for(int i = 1; i <= n; i++){
        cin >> a[i];
        nd[i] = aa[i] = 0;
    }
    for(int i = 1; i <= n; i++){
        cin >> x[i];
    }
    if(c >= 15 && c <= 17){
        for(int i = 1; i <= n; i++){
            aa[i] = aa[i - 1] + a[i];
            nd[i] = max(nd[i - 1], a[i] - aa[i - 1]);
        }
        while(q--){
            ll b, y, t;
            cin >> b >> y >> t;
            int l = 0, r = n + 1;
            while(l + 1 < r){
                int mid = (l + r) / 2;
                if(x[mid] - y <= t && b >= nd[mid]){
                    l = mid;
                }else{
                    r = mid;
                }
            }
            cout << b + aa[l];
            if(q){
                cout << " ";
            }
        }
    }else{
        while(q--){
            ll b, y, t;
            cin >> b >> y >> t;
            int id = lower_bound(x + 1, x + n + 1, y) - x;
            ll l = id, r = id - 1, now = y, fl = 1;
            while(1){
                if(b < a[l - 1] && b < a[r + 1]){
                    break;
                }
//                cout << now << " ";
                if(fl == 1){
                    if(r + 1 > n){
                        break;
                    }
                    if(t < abs(x[r + 1] - now)){
                        break;
                    }
                    t -= abs(x[r + 1] - now);
                    now = x[r + 1];
                    if(b >= a[r + 1]){
                        r++;
                        b += a[r];
                    }else{
                        fl = 0;
                    }
                }else{
                    if(l - 1 < 1){
                        break;
                    }
                    if(t < abs(x[l - 1] - now)){
                        break;
                    }
                    t -= abs(x[l - 1] - now);
                    now = x[l - 1];
                    if(b >= a[l - 1]){
                        l--;
                        b += a[l];
                    }else{
                        fl = 1;
                    }
                }
            }
            cout << /*"jjj " << */b/* << " kkk"*/;
            if(q){
                cout << " ";
            }
        }
    }
    cout << "\n";
    return;
}

int main(){
    ios::sync_with_stdio(false);
    cin.tie(0), cout.tie(0);
    freopen("brave.in", "r", stdin);
    freopen("brave.out", "w", stdout);
    int oT_To = 1;
    cin >> c >> oT_To;
    while(oT_To--){
        work();
    }
    return 0;
}
