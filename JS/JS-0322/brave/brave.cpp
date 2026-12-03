#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N = 5e5+5;
int C,T;
struct node{
    ll x,p;
}a[N];
int n,Q;
ll b,y,t,l,r,now;
vector<ll>ans1;
ll sh(ll y){
    int l = 1,r = n,mid,ans = 0;
    while(l <= r){
        mid = (l+r)>>1;
        if(a[mid].p > y) r = mid-1;
        else l = mid+1,ans = mid;
    }
    return ans;
}
void solve(){
    cin >> n >> Q;
    for(int i = 1;i <= n;i++) cin >> a[i].x;
    for(int i = 1;i <= n;i++) cin >> a[i].p;
    ans1.clear();
    for(int ccf = 1;ccf <= Q;ccf++){
        cin >> b >> y >> t;
        int pos = sh(y);
        l = pos,r = pos+1;
        while(t >= 0){
            while(r <= n){
                t -= a[r].p-y;y = a[r].p;
                if(t < 0) break;
                if(a[r].x <= b) b += a[r++].x;
                else break;
            }
            if(r > n) break;
            if(t < 0) break;
            while(l >= 1){
                t -= y-a[l].p;y = a[l].p;
                if(t < 0) break;
                if(a[l].x <= b) b += a[l--].x;
                else break;
            }
            if(l < 1) break;
            if(b < a[l].x && b < a[r].x) break;
        }
        //cout << "\n";
        ans1.push_back(b);

    }
    for(auto a1:ans1) cout << a1 << " ";
    cout << "\n";
}
int main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    cin >> C >> T;
    while(T--) solve();
    return 0;
}
/*
0 1
3 6
2 1 30
-1000000000 0 1000000000
13 999999999 2000000001
13 999999999 2000000002
13 999999999 2147483647
13 999999999 2147483648
13 999999999 2147483649
13 999999999 1000000000000000
*/
