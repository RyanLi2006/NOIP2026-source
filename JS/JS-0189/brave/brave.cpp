#include <bits/stdc++.h>
using namespace std;
using ll=long long;
#define ffor(i,a,b) for(int i=a; i<=b; i++)
#define roff(i,a,b) for(int i=a; i>=b; i--)
const int MAXN=500005;
ll c,t,n,q,y,b,r;
ll a[MAXN],x[MAXN];
bool vis[MAXN];
void query1(bool sp){
    memset(vis+1,0,n*sizeof(bool));
    cin >> b >> y >> r;
    if(y>x[n]){
        cout << b;
        if(sp) cout << " ";
        return;
    }
    int lm=lower_bound(x+1,x+1+n,y)-x-1;
    int rm=lm+1;
    bool cx=1;
    ll curp=y;
    while(1){
        int newm=cx?rm:lm;
        if(newm<1||newm>n){
            break;
        }
        ll newp=x[newm];
        r-=abs(newp-curp);
        if(r<0){
            break;
        }
        if(b>=a[newm]) b+=a[newm],cx?rm++:lm--;
        else if(vis[newm]){
            break;
        }else cx=!cx;
        curp=newp;
        vis[newm]=1;
    }
    cout << b;
    if(sp) cout << " ";
    return;
}
void solve1(){
    cin >> n >> q;
    ffor(i,1,n) cin >> a[i];
    ffor(i,1,n) cin >> x[i];
    ffor(i,1,q) query1(i<q);
    cout << "\n";
    return;
}
int main(){
    freopen("brave.in","r",stdin); freopen("brave.out","w",stdout);
    ios::sync_with_stdio(false); cin.tie(nullptr);
    cin >> c >> t;
    while(t--){
        solve1();
    }
}
