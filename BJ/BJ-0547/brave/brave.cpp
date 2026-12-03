#include <bits/stdc++.h>
using namespace std;
#define ll long long
const int N = 5e5 + 5,MOD = 0;
int c,T,n,q;
ll a[N],x[N],b,y,sum[N],maxn[N];
ll t;
void subtask1(){
    while (q--){
        cin >> b >> y >> t;
        int l,r;
        for (int i = 1;i <= n;++i)
            if (i == 1 && y < x[i]) l = 0,r = 1;
            else if (i == n && y > x[i]) l = n,r = n + 1;
            else if (y < x[i] && y > x[i - 1]) r = i,l = i - 1;
        ll flag = 1;
        ll lst = 0;
        while (1){
            //cout << "T: " << t << " " << b << '\n';
            if (t <= 0) break;
            if (flag % 2 == 1 && r == n + 1) break;
            if (flag % 2 == 0 && l == 0) break;
            if (flag % 2 == 1){
                t -= x[r] - y;
                y = x[r];
                //cout << "MV: " << t << " " << y << " " << r << '\n';
                if (t < 0) break;
                if (b >= a[r]) b += a[r],++r;
                else{
                    if (b == lst) break;
                    lst = b;
                    ++flag;
                }
            }else{
                t -= y - x[l];
                y = x[l];
                if (t < 0) break;
                if (b >= a[l]) b += a[l--];
                else{
                    if (b == lst) break;
                    lst = b;
                    ++flag;
                }
            }
        }
        cout << b;
        if (q) cout << " ";
    }
}
void subtask2(){
    while (q--){
        cin >> b >> y >> t;
        int l = 1,r = n;
        if (y < x[1]) l = 0,r = 1;
        else if (y > x[n]) l = n,r = n + 1;
        else{
            while (l <= r){
                int mid = (l + r) / 2;
                if (x[mid] < y) l = mid + 1;
                else r = mid - 1;
            }
            swap(l,r);
        }
        ll flag = 1;
        ll lst = 0;
        while (1){
            if (t <= 0) break;
            if (b > 30){
                if (flag % 2 == 1){
                    int xl = r,xr = n;
                    while (xl <= xr){
                        int mid = (xl + xr) / 2;
                        if (x[mid] - y > t) xr = mid - 1;
                        else xl = mid + 1;
                    }
                    b += sum[xr] - sum[r - 1];
                }else{
                    int xl = 1,xr = l;
                    while (xl <= xr){
                        int mid = (xl + xr) / 2;
                        if (y - x[mid] > t) xl = mid + 1;
                        else xr = mid - 1;
                    }
                    b += sum[l] - sum[xl - 1];
                }
                break;
            }
            if (flag % 2 == 1 && r == n + 1) break;
            if (flag % 2 == 0 && l == 0) break;
            if (flag % 2 == 1){
                t -= x[r] - y;
                y = x[r];
                if (t < 0) break;
                if (b >= a[r]) b += a[r],++r;
                else{
                    if (b == lst) break;
                    lst = b;
                    ++flag;
                }
            }else{
                t -= y - x[l];
                y = x[l];
                if (t < 0) break;
                if (b >= a[l]) b += a[l--];
                else{
                    if (b == lst) break;
                    lst = b;
                    ++flag;
                }
            }
        }
        cout << b;
        if (q) cout << " ";
    }
}
void subtask3(){
    for (int i = 1;i <= n;++i) maxn[i] = max(maxn[i - 1],a[i] - sum[i - 1]);
    while (q--){
        cin >> b >> y >> t;
        int l = 1,r = n;
        while (l <= r){
            int mid = (l + r) / 2;
            if (x[mid] - y > t || maxn[mid] > b) r = mid - 1;
            else l = mid + 1;
        }
        cout << b + sum[r];
        if (q) cout << " ";
    }
}
int main(){
    ios::sync_with_stdio(0);
    cin.tie(0);cout.tie(0);
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    cin >> c >> T;
    while (T--){
        cin >> n >> q;
        for (int i = 1;i <= n;++i) cin >> a[i],sum[i] = sum[i - 1] + a[i];
        for (int i = 1;i <= n;++i) cin >> x[i];
        if (c <= 9) subtask1();
        else if (10 <= c && c <= 12) subtask2();
        else if (15 <= c && c <= 17) subtask3();
        cout << '\n';
    }
    return 0;
}
