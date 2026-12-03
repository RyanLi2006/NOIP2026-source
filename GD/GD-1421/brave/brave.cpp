#include <bits/stdc++.h>
#define int long long
using namespace std;
const int N = 1e6+9;
int a[N],x[N],n,q;
void solveA(){
	cin>>n>>q;
	for(int i = 1;i <= n;i++) cin>>a[i];
	for(int i = 1;i <= n;i++) cin>>x[i];
	while(q--){
		int b,y,t;cin>>b>>y>>t;
		int dr = 1,l = lower_bound(x+1,x+n+1,y)-x,r = l - 1;
		map<int,int> ml,mr; 
		while(1){
			int pos;
			if(dr == 1){
				pos = r + 1;
				if(pos > n) break;
			}else{
				pos = l - 1;
				if(pos < 1) break;
			}
			
			t -= abs(pos - y);
			if(t < 0) break;
			if(b >= a[pos]){
				b += a[pos];
				if(dr == 1) r++;
				else l--;
			}else{
				if(dr == 1) dr = -1;
				else dr = 1;
			}
			y = pos;
			
			ml[l]++,mr[r]++;
			if(ml[l] > 10 && mr[r] > 10) break;
		}
		cout<<b<<" ";
	}
	cout<<"\n";
}
int pa[N],can[N];
void solveC(){
	cin>>n>>q;
	for(int i = 1;i <= n;i++) cin>>a[i],pa[i] = pa[i-1] + a[i],can[i] = max(can[i-1],a[i] - pa[i-1]);
	for(int i = 1;i <= n;i++) cin>>x[i];
	while(q--){
		int b,y,t;cin>>b>>y>>t;
		int l = 1,r = n,res = -1;
		while(l <= r){
			int mid = (l + r) / 2;
			if(x[mid] - y <= t) res = mid,l = mid + 1;
			else r = mid - 1;
		}
		l = 1,r = res;
		while(l <= r){
			int mid = (l + r) / 2;
			if(can[mid] <= b) res = mid,l = mid + 1;
			else r = mid - 1;
		}
		cout<<b + pa[res]<<" ";
	}
	cout<<"\n";
}
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin.tie(0) -> sync_with_stdio(0);
	int C,T = 1;
	cin>>C>>T;
	while(T--){
		solveA();
	}
	return 0;
}
