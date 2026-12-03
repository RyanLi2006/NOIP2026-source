#include<bits/stdc++.h>
#define int long long
using namespace std;
const int NR = 5e5 + 5;
struct asdf{
    int l,r;
    #define l(x) tt[x].l
    #define r(x) tt[x].r
};
asdf tt[4 * NR];
struct Tree{
    int mx,pos;
    #define mx(id,x) tree[id][x].mx
    #define pos(id,x) tree[id][x].pos
};
Tree tree[2][4 * NR];
int cid,t;
int n,q;
int a[NR];
int s[NR];
int x[NR];
void pushup(int x){
    if(mx(0,x * 2) > mx(0,x * 2 + 1)){
        mx(0,x) = mx(0,x * 2);
        pos(0,x) = pos(0,x * 2);
    }
    else{
        mx(0,x) = mx(0,x * 2 + 1);
        pos(0,x) = pos(0,x * 2 + 1);
    }
    if(mx(1,x * 2) >= mx(1,x * 2 + 1)){
        mx(1,x) = mx(1,x * 2);
        pos(1,x) = pos(1,x * 2);
    }
    else{
        mx(1,x) = mx(1,x * 2 + 1);
        pos(1,x) = pos(1,x * 2 + 1);
    }
    return;
}
void build(int x,int l,int r){
    l(x) = l,r(x) = r;
    if(l == r){
        mx(0,x) = a[l] + s[l];
        pos(0,x) = l;
        mx(1,x) = a[l] - s[l - 1];
        pos(1,x) = l;
        return;
    }
    int mid = (l + r) >> 1;
    build(x * 2,l,mid);
    build(x * 2 + 1,mid + 1,r);
    pushup(x);
    return;
}
int getmx(int id,int x,int l,int r){
    if(l(x) <= l && r <= r(x)) return mx(id,x);
    int maxn = -1e18;
    int mid = (l + r) >> 1;
    if(l <= mid) maxn = max(maxn,getmx(id,x * 2,l,r));
    if(mid < r) maxn = max(maxn,getmx(id,x * 2 + 1,l,r));
    return maxn;
}
int check(int id,int l,int r,int k){
    if(!id){
        if(l == r){
            if(a[l] + s[l] > k) return l;
            else return 0;
        }
        int mid = (l + r) >> 1;
        if(getmx(0,1,mid + 1,r) > k) return check(0,mid + 1,r,k);
        else return check(0,l,mid,k);
    }
    else{
        if(l == r){
            if(a[l] - s[l - 1] > k) return l;
            else return n + 1;
        }
        int mid = (l + r) >> 1;
        if(getmx(1,1,l,mid) > k) return check(1,l,mid,k);
        else return check(1,mid + 1,r,k);
    }
}
void solve(){
    cin >> n >> q;
    for(int i = 1;i <= n;i++){
        cin >> a[i];
        s[i] += a[i];
    }
    build(1,1,n);
    for(int i = 1;i <= n;i++) cin >> x[i];
    while(q--){
        int b,y,R;
        cin >> b >> y >> R;
        int pos = lower_bound(x + 1,x + n + 1,y) - x;
        if(pos > n){
            cout << b << "\n";
            continue;
        }
        R -= x[pos] - y;
        if(R < 0){
            cout << b << "\n";
            continue;
        }
        else if(R == 0){
            if(b >= a[pos]) cout << b + a[pos] << "\n";
            else cout << b << "\n";
            continue;
        }
        int op = 1,pl = pos - 1,pr = pos;
        int p = pos;
        if(b >= a[pos]){
            b += a[pos];
            pr++,p++;
        }
        while(1){
            cerr << op << " " << pl << " " << pr << " " << p << "\n";
            if(!op){ //left
                int k = b + s[pos - 1];
                int posl = check(0,1,pl,k);
                cerr << posl << " " << R << " " << x[p] << " " << x[posl] << "\n";
                if(x[p] - x[posl] < R){
                    R -= x[p] - x[posl];
                    b += s[p] - s[posl];
                    p = posl;
                    pl = posl;
                }
                else{
                    int l = posl,r = p;
                    while(l < r){
                        int mid = (l + r) >> 1;
                        if(R >= x[p] - x[mid]) r = mid;
                        else l = mid + 1;
                    }
                    b += s[p] - s[l];
                    break;
                }
                if(posl == 0) break;
            }
            else{ //right
                int k = b - s[pos - 1];
                int posr = check(1,pr,n,k);
                cerr << posr << " " << R << " " << x[p] << " " << x[min(n,posr)] << "\n";
                if(x[min(n,posr)] - x[p] < R){
                    R -= x[min(n,posr)] - x[p];
                    b += x[posr - 1] - x[p - 1];
                    p = posr;
                    pr = posr;
                }
                else{
                    int l = p,r = posr;
                    while(l < r){
                        int mid = (l + r + 1) >> 1;
                        if(R >= x[mid - 1] - x[p - 1]) l = mid;
                        else r = mid - 1;
                    }
                    b += s[l - 1] - s[p - 1];
                    break;
                }
                if(posr == n + 1) break;
            }
            op ^= 1;
            //if(clock() >= 3990) break;
        }
        cout << b << "\n";
    }
    cout << "\n";
    return;
}
signed main(){
    // freopen("brave.in","r",stdin);
    // freopen("brave.out","w",stdout);
    // ios::sync_with_stdio(0);
    // cin.tie(0);
    // cout.tie(0);
    cin >> cid >> t;
    while(t--) solve();
    return 0;
}
