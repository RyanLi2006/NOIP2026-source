#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N = 1e6+10;
int a[N],x[N],n,q,sum[N],C[N],st[N],top;
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0),cout.tie(0);
	int c; cin>>c;
	int T; cin>>T;
	while(T--){
		cin>>n>>q;
		for(int i = 1;i<=n;i++) cin>>a[i];
		for(int i = 1;i<=n;i++) sum[i] = sum[i-1] + a[i];
		for(int i = 1;i<=n;i++) cin>>x[i];
		if(c <= 9){
			a[0] = a[n+1] = 1e18;
			x[0] = -1e18;
			x[n+1] = 1e18;
			for(int ppp = 1;ppp<=q;ppp++){
				int b,p,t;
				cin>>b>>p>>t;
				int l = lower_bound(x+1,x+n+2,p) - x - 1;//left
				int r = l+1;
				int d = 0;//0right,1left
				while(t > 0){
					if(b < a[l] && b < a[r]) break;
					if(d == 0){//right
						int ned = x[r] - p;
						if(ned > t) break;
						t -= ned;
						p = x[r];
						if(a[r] <= b) b += a[r],r++;
						else d ^= 1;
					}
					else{
						int ned = -x[l] + p;
						if(ned > t) break;
						t -= ned;
						p = x[l];
						if(a[l] <= b) b += a[l],l--;
						else d ^= 1;
					}
				}
				if(ppp != q) cout<<b<<' '; 
				else cout<<b;
			}
			cout<<'\n';
		}
		else if(c >= 10 && c <= 12){
			a[0] = a[n+1] = 1e18;
			x[0] = -1e18;
			x[n+1] = 1e18;
			for(int ppp = 1;ppp<=q;ppp++){
				int b,p,t;
				cin>>b>>p>>t;
				int l = lower_bound(x+1,x+n+2,p) - x - 1;//left
				int r = l+1;
				int d = 0;//0right,1left
				while(t > 0){
					if(b >= 30) break;
					if(b < a[l] && b < a[r]) break;
					if(d == 0){//right
						int ned = x[r] - p;
						if(ned > t) break;
						t -= ned;
						p = x[r];
						if(a[r] <= b) b += a[r],r++;
						else d ^= 1;
					}
					else{
						int ned = -x[l] + p;
						if(ned > t) break;
						t -= ned;
						p = x[l];
						if(a[l] <= b) b += a[l],l--;
						else d ^= 1;
					}
				}
				if(d == 0 && b >= 30){
					int lef = r;
					l = lef; r = n;
					int tmp = 0;
					while(l <= r){
						int mid = (l + r) / 2;
						int ned = x[mid] - p;
						if(ned <= t) tmp = mid,l = mid+1;
						else r = mid-1;
					}
					if(tmp != 0) b += sum[tmp] - sum[lef-1];
				}
				else if(b >= 30){
					int righ = l;
					l = 1; r = righ;
					int tmp = 0;
					while(l <= r){
						int mid = (l + r) / 2;
						int ned = -x[mid] + p;
						if(ned <= t) tmp = mid,r = mid-1;
						else l = mid+1;
					}
					if(tmp != 0) b += sum[righ] - sum[tmp-1];
				}
				if(ppp != q) cout<<b<<' '; 
				else cout<<b;
			}
			cout<<'\n';
		}
		else if(c >= 15 && c <= 17){
			for(int i = 1;i<=n;i++)
				C[i] = a[i] - sum[i-1];
			for(int i = 2;i<=n;i++)
				C[i] = max(C[i],C[i-1]);
			for(int i = 1;i<=q;i++){
				int b,p,t;
				cin>>b>>p>>t;
				int l = 1,r = n,tmp = 0;
				while(l <= r){
					int mid = (l + r) / 2;
					int ned = x[mid] - p;
					if(ned <= t && C[mid] <= b) tmp = mid,l = mid+1;
					else r = mid-1;
				}
				if(tmp != 0) b += sum[tmp];
				if(i == q) cout<<b;
				else cout<<b<<' ';
			}
			cout<<'\n';
		}
		else{
			a[0] = a[n+1] = 1e18;
			x[0] = -1e18;
			x[n+1] = 1e18;
			for(int ppp = 1;ppp<=q;ppp++){
				int b,p,t;
				cin>>b>>p>>t;
				int l = lower_bound(x+1,x+n+2,p) - x - 1;//left
				int r = l+1;
				int d = 0;//0right,1left
				while(t > 0){
					if(b < a[l] && b < a[r]) break;
					if(d == 0){//right
						int ned = x[r] - p;
						if(ned > t) break;
						t -= ned;
						p = x[r];
						if(a[r] <= b) b += a[r],r++;
						else d ^= 1;
					}
					else{
						int ned = -x[l] + p;
						if(ned > t) break;
						t -= ned;
						p = x[l];
						if(a[l] <= b) b += a[l],l--;
						else d ^= 1;
					}
				}
				if(ppp != q) cout<<b<<' '; 
				else cout<<b;
			}
			cout<<'\n';
		}
	}	
	
	
	return 0;
}
