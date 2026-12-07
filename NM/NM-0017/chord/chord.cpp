#include<bits/stdc++.h>
#define ll long long
#define pii pair<int,int>
using namespace std;
int c,t;
ll a,b,ans;
ll gcd(ll x,ll y){
    return y==0?x:gcd(y,x%y);
}
void solve(){
    cin>>a>>b;
    if (a == b) {
        cout<<a<<"\n";
        return ;
    }
    else if (a == 1 || b == 1){
        cout<<max(a,b)<<"\n";
        return ;
    }
    else {
        ll mx = max(a,b);
        ll mn = min(a,b);
        ll c  = mx-mn;
        if (c == 1){
            cout<<mx*mn<<"\n";
            return ;
        }
        else if (mx%mn == 0){
            cout<<mx<<"\n";
            return ;
        }
        else {
            ans = a/gcd(a,b)*b;
            ll cnt = 1;
            if (c>=mn){
	            while (c/cnt >= mn){
	                ll ne = c/cnt - mn;
	                ll mx1 = mx+ne;
	                ll mn1 = mn+ne;
	                ans = min(ans,mx1/gcd(mx1,mn1)*mn1);
	                cnt++;
	            }
        	}
        	else {
        		ll h = 1;
        		while (h<=c){
        			ll mx1 = mx+h;
        			ll mn1 = mn+h;
        			ans = min(ans,mx1/gcd(mx1,mn1)*mn1);
        			h++;
				}
			}
		}
    }
    cout<<ans<<"\n";
    return ;
}
int main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
    cin>>c>>t;
    while (t--){
        solve();
    }
    return 0;
}
