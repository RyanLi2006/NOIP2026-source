

#include<bits/stdc++.h>
#define pii pair<int,int>
#define int long long
using namespace std;
constexpr int N = 1e6+10;
int n,q,b,y,r,l2n,c;
int a[N],x[N];
int v[N];
int getsum(int l,int r){
    if(l > r) swap(l,r);
    return a[r] - a[l - 1];
}
void brute(){
    while(q--){
        cin >> b >> y >> r;
        int L = upper_bound(x + 1,x + n + 1,y) - x,R = lower_bound(x + 1,x + n + 1,y) - x - 1;
        r += y - x[R];
        y = x[R];
        int cur = R;
        int dir = 1;
        while(r > 0){
            if(getsum(R + 1,R + 1) > b && getsum(L - 1,L - 1) > b) break;
            if(dir){
                int nxt = R + 1;
                if(nxt == n + 1 || x[nxt] - x[cur] > r) break;
                r -= x[nxt] - x[cur];
                y = x[nxt];
                cur = nxt;
                if(b >= getsum(nxt,nxt)){
                    b += getsum(nxt,nxt);
                    R++;
                }else{
                    dir ^= 1;
                }
            }else{
                int nxt = L - 1;
                if(nxt == 0 || x[cur] - x[nxt] > r) break;
                r -= x[cur] - x[nxt];
                y = x[nxt];
                cur = nxt;
                if(b >= getsum(nxt,nxt)){
                    b += getsum(nxt,nxt);
                    L--;
                }else{
                    dir ^= 1;
                }
            }
        }
        cout << b <<' ';
    }
}
void solC(){
    v[1] = a[1];
    for(int i = 2;i <= n;i++){

        if(v[i - 1] + getsum(1,i - 1) >= getsum(i,i)){
            v[i] = v[i - 1];
        }
        else v[i] = getsum(i,i) - getsum(1,i - 1);
    }
    while(q--) {
        int rr;
        cin >> b >> y >> rr;
        int l = 0;r = n;
        while(l < r){
            int mid = l + r + 1 >> 1;
            if(v[mid] <= b && x[mid] - y <= rr) l = mid;
            else r = mid - 1;
        }
        if(!l) cout << b <<' ';
        else cout << b + getsum(1,l) <<' ';
    }
}
void solve(){
    cin >> n >> q;
    x[0] = 0;
    for(int i = 1;i <= n;i++) cin >> a[i];
    for(int i = 1;i <= n;i++) cin >> x[i];
    for(int i = 1;i <= n;i++) a[i] += a[i - 1];
    x[n + 1] = x[n] + 1,x[0] = x[1] - 1;
    if(c >= 15 && c <= 17) solC();
    else brute();
    cout << '\n';
}
signed main(){
    ios::sync_with_stdio(0),cin.tie(0);
    //*/
    freopen("brave.in","r",stdin);
    //*/
    //*/
    freopen("brave.out","w",stdout);
    //*/
    int _ = 1;
    cin >> c >> _;
    while(_--) solve();
}
