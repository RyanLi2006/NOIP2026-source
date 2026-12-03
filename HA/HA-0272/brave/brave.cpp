#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N=500010;
int c,T,n,q,a[N],x[N],t[N];
ll s1[N],s2[N],ans;
void dfs (int idx,int l,int r,ll k,ll t,int sum,int op,int jsq) {
    ans=k;
    if (jsq>=3) return;
	if (r<=0||sum==n) return;
	if (r==1) {
		if (t>=x[1]-idx&&k>=a[1]) dfs(x[1],0,2,k+a[1],r-x[1]+idx,1,0,0);
		else return;
	}
    if (op==0) {
    	if (t>=x[r]-idx&&k>=a[r]&&r<=n) dfs(x[r],l,r+1,k+a[r],t-x[r]+idx,sum+1,0,0); 
		else if (t>=x[r]-idx&&r<=n) dfs(x[r],l,r,k,t-x[r]+idx,sum,1,jsq+1);
	}else{
		if (t>=idx-x[l]&&k>=a[l]&&l>0) dfs(x[l],l-1,r,k+a[l],t+x[l]-idx,sum+1,1,0); 
		else if (t>=idx-x[l]&&l>0) dfs(x[l],l,r,k,t+x[l]-idx,sum,0,jsq+1);
	}
}
int main () {
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	cin >> c >> T;
	while (T--) {
		cin >> n >> q;
		for (int i=1;i<=n;i++) cin >> a[i];
		for (int i=1;i<=n;i++) s1[i]=s1[i-1]+a[i];
	    for (int i=n;i>=1;i--) s2[i]=s2[i+1]+a[i];
	    for (int i=1;i<=n;i++) cin >> x[i];
	    ll mx=a[1];
		for (int i=1;i<=n;i++) {
		    ll x=a[i]-s1[i-1];
			mx=max(mx,x);
			t[i]=mx;
		}
	    while (q--) {
	    	ll b,y,p;
	    	cin >> b >> y >> p; 
	    	if (n<=2000) {
	    		int t=0;
	    		ans=0;
	    		for (int i=1;i<=n-1;i++) {
	    			if (x[i]<y&&x[i+1]>y) {
	    				t=i;
	    				break;
					}
				}
				if (x[n]<y) {
					if (q==0) cout << b;
					else cout << b <<' ';
					continue;
				}
	    		dfs(y,t,t+1,b,p,0,0,0);
	    		if (q==0) cout << ans;
				else cout << ans <<' ';
			}else if (y<x[1]){
				int l=1,r=n,t1=0;
				while (l<=r) {
					int mid=(l+r+1)/2;
					if (p>=x[mid]-y) {
						t1=mid;
						l=mid+1;
					}else r=mid-1;
				}
				//cout << t1 <<"\n";
				l=1,r=n;
				int t2=0;
				while (l<r) {
					int mid=(l+r+1)/2;
					if (b>=t[mid]) {
						t2=mid;
						l=mid;
					}else r=mid-1;
				}
				if (q==0) cout << s1[min(t1,t2)]+b;
				else cout << s1[min(t1,t2)]+b <<' ';
			}
		}
		cout << "\n";
	}
	return 0;
}
