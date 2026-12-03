#include<bits/stdc++.h>
#define N 200005
#define int long long
#define INF 2114514114514114514ll
using namespace std;
int n,q,a[N],b[N],c[N],d[N],s,mn,ans[N];
void solve(){
	cin>>n>>q;
	for(int i=1;i<=n;i++)cin>>a[i]>>b[i];
	for(int i=1,x;i<n;i++)cin>>x>>x;
	s=0,mn=INF;
	for(int i=1;i<=n;i++){
		s+=a[i],mn=min(mn,b[i]);
		c[i]=min(s,mn);
	}
	s=0,mn=INF;
	for(int i=n;i>=1;i--){
		s+=a[i],mn=min(mn,b[i]);
		d[n-i+1]=min(s,mn);
	}
//	for(int i=1;i<=n;i++)cerr<<c[i]<<' ';cerr<<'\n';
//	for(int i=1;i<=n;i++)cerr<<d[i]<<' ';cerr<<'\n';
	for(int qi=1,w,_;qi<=q;qi++){
		cin>>w>>_;
		int l=0,r=max(c[n],d[n]),ans=r;
		while(l<=r){
			int mid=(l+r)/2;
			if(upper_bound(c+1,c+1+n,mid)-c-1+upper_bound(d+1,d+1+n,mid)-d-1>=n-w){
				ans=mid,r=mid-1;
			}
			else{
				l=mid+1;
			}
		}
		if(qi<q)cout<<ans<<' ';
		else cout<<ans;
	}
	cout<<'\n';
}
signed main(){
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	cin.tie(0)->sync_with_stdio(0);
	int T=1;
	cin>>T>>T;
	while(T--){
		solve();
	}
	return 0;
} 
