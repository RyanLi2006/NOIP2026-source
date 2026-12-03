#include <bits/stdc++.h>
using namespace std;
#define int long long
#define pii pair<int,int> 
#define dle long double
#define fi first
#define sec second
#define rep(i,a,b) for(int i = a;i<=b;i++)
#define per(i,a,b) for(int i = a;i>=b;i--)
#define endl '\n'
const int MAXN = 5e5+10;
int n,q,a[MAXN],x[MAXN];
int bs(int k) {
    int l = 0,r = n+1,res;
    while(l<=r) { int mid = (l+r)/2;
        if(x[mid]<k) l = mid+1;
        else r = mid-1,res = mid;
    }return res;
}
signed main() {
    ios::sync_with_stdio(0);cin.tie(0),cout.tie(0);
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    int c,T;cin>>c>>T;while(T--) {
        cin>>n>>q;rep(i,1,n) cin>>a[i];
        rep(i,1,n) cin>>x[i];
        x[0] = -1e18,x[n+1] = 1e18;
        while(q--) { int b,y,t,prel = 0,prer = 0,fl = 0;
            cin>>b>>y>>t;int s = bs(y),tmp = y;
            int sum = 0,l = -1,r = -1,ans = b;
            while(l!=prel&&r!=prer) {
                prel = l,prer = r;
                rep(i,s,n+1) { r = i;
                    sum += x[i]-tmp,tmp = x[i];
                    if(ans<a[i]) break;
                    if(sum==t) {ans += a[i];fl = 1;break;}
                    else if(sum>t) {fl = 1;break;}ans += a[i];
                }if(fl) break;per(i,r-1,0) { 
                    sum += tmp-x[i],tmp = x[i];
                    l = i;if(ans<a[i]) break;
                    if(sum==t) {fl = 1;ans += (i>=s?0:a[i]);break;}
                    else if(sum>t) {fl = 1;break;}ans += (i>=s?0:a[i]);
                }if(fl) break;
            }cout<<ans<<' ';
        }cout<<endl;
    }
    return 0;
}
