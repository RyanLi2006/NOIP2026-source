#include<bits/stdc++.h>
using namespace std;
int n,q;
long long s[500010],a[500010],x[500010],dp[500010];
void solve(){
	cin>>n>>q;
	long long maxx=-1;
	for (int i=1;i<=n;i++) cin>>a[i];
	for (int i=1;i<=n;i++) s[i]=s[i-1]+a[i],maxx=max(maxx,a[i]);
	for (int i=1;i<=n;i++) cin>>x[i];
	while (q--){
		long long b,y,r;
		cin>>b>>y>>r;
		int k=upper_bound(x+1,x+n+1,y)-x;
		// cout<<k<<' ';
		if (k==n+1){
			cout<<b;
			if (q) cout<<' ';
			continue;
		}
		r-=x[k]-y;
		if (r<0){
			cout<<b;
			if (q) cout<<' ';
			continue;
		}
		int ll=k-1,rr=k;
		bool fx=1;
		y=x[k];
		while (1){
			if (b>=maxx){
				if (fx){
					int kk=upper_bound(x+1,x+n+1,y+r)-x-1;
					b+=s[kk]-s[rr-1];
					break;
				}
				else{
					int kk=lower_bound(x+1,x+n+1,y-r)-x-1;
					b+=s[ll]-s[kk];
					break;
				}
			}
			if (fx){
				if (b>=a[rr]){
					b+=a[rr];
					rr++;
				}
				else{
					if (b<a[ll]) break;
					else fx=0;
				}
			}
			else{
				if (b>=a[ll]){
					b+=a[ll];
					ll--;
				}
				else{
					if (b<a[rr]) break;
					else fx=1;
				}
			}
			if (fx==1 && rr==n+1) break;
			else if (fx==0 && ll==0) break;
			if (fx){
				r-=x[rr]-y;
				y=x[rr];
			}
			else{
				r-=y-x[ll];
				y=x[ll];
			}
			if (r<0) break;
			
		}
		cout<<b;
		if (q) cout<<' ';
	}
	cout<<'\n';
}
void solve2(){
	cin>>n>>q;
	for (int i=1;i<=n;i++) cin>>a[i];
	for (int i=1;i<=n;i++) s[i]=s[i-1]+a[i];
	for (int i=1;i<=n;i++) cin>>x[i];
	for (int i=1;i<=n;i++) dp[i]=max(dp[i-1],a[i]-s[i-1]);
	while (q--){
		long long b,y,r;
		cin>>b>>y>>r;
		r-=x[1]-y;
		int r1=upper_bound(dp+1,dp+n+1,b)-dp-1;
		int r2=upper_bound(x+1,x+n+1,x[1]+r)-x-1;
		cout<<b+s[min(r1,r2)];
		if (q) cout<<' ';
	}
	cout<<'\n';
}
int main(){
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	int c,T;
	cin>>c>>T;
	if (c<15 || c>17) while (T--) solve();
	else while (T--) solve2();
	// while (T--) solve2();
	return 0;
}