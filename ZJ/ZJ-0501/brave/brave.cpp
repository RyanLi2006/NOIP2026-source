#include <bits/stdc++.h>
#define int long long
#define endl '\n'
using namespace std;
const int MAXN=500010;

int c,t,n,q;
vector<int> ans;
bool vis[MAXN];
int a[MAXN],x[MAXN];
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	cin>>c>>t;
	while(t--){
		ans.clear();
		cin>>n>>q;
		for (int i=1;i<=n;i++) cin>>a[i];
		for (int i=1;i<=n;i++) cin>>x[i];
		while(q--){
			bool fx=1;
			int b,y,rg,cnt=0;
			cin>>b>>y>>rg;
			auto it=lower_bound(x+1,x+1+n,y);
			int r=it-x;
			int l=r-1;
			if (r>n){
				cout<<b<<' ';
				continue;
			}
			while(cnt<rg){
				if (fx){
					if (r>n) break;
					cnt += abs(x[r]-y);
					if (cnt>rg) break;
					y = x[r];
					if (b>=a[r]){
						b += a[r];
						r++;
					}else{
						fx = 0;
					}
				}else{
					if (l<1) break;
					cnt += abs(y-x[l]);
					if (cnt>rg) break;
					y = x[l];
					if (b>=a[l]){
						b += a[l];
						l--;
					}else{
						fx = 1;
					}
				}
				if (r<=n&&l>0) if(b<a[r]&&b<a[l]) break;
			}
			cout<<b<<' ';
		}
		cout<<endl;
	}
	return 0;
}
