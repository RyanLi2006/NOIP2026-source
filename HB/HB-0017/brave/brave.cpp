#include <bits/stdc++.h>
using namespace std;

const int N = 5e5+5;
typedef long long ll;
int n,q;
ll a[N],d[N],sa[N];

ll f[N][21],g[N][21];
int bounce=0;
ll work(ll b,ll y,ll tim){
	int st_pos=lower_bound(d+1,d+n+1,y)-d;
	if(st_pos==n+1) return b;
	if(d[st_pos]-y>tim)
		return b;
	else
		tim-=d[st_pos]-y,y=d[st_pos];
	int pl=st_pos-1,pr=st_pos;
	bounce=0;
	while(1){
		int prepl=pl,prepr=pr;
		int l=pr,r=n,ans=pr;
		// while(l<=r){
		// 	int mid=l+(r-l)/2;
		// 	if(sa[mid-1]-sa[pr-1]+b<a[mid]){
		// 		ans=mid;
		// 		r=mid-1;
		// 	} else {
		// 		l=mid+1;
		// 	}
		// }
		// while(l<=n && b>=a[l]){
		// 	b+=a[l++];
		// 	ans=l;
		// }
		ll tmp=b,id=pr;
		for(int l=20;l>=0;l--){
			if(!f[id][l]) continue;
			if(f[id][l]<=tmp){
				tmp+=sa[id+(1<<l)-1]-sa[id-1];
				id+=(1<<l);
			}
		}
		ans=id;
		// while(ans<=n && f[pr][ans]<=b)
		// 	ans++;
		ll dt=d[ans]-y;
		if(ans==n+1 || dt>tim){
			int ed_pos=upper_bound(d+1,d+n+1,(y!=d[pl]?y:d[pl])+tim)-d-1;
			if(ed_pos>=pr) b+=sa[ed_pos]-sa[pr-1];
			return b;
		} else {
			tim-=dt;
			b+=sa[ans-1]-sa[pr-1];
			pr=ans;
			y=d[pr];
		}
		l=1,r=pl;
		int ans2=pl;

		tmp=b,id=pl;
		for(int l=20;l>=0;l--){
			if(!g[id][l]) continue;
			if(g[id][l]<=tmp){
				tmp+=sa[id]-sa[id-(1<<l)];
				id-=(1<<l);
			}
		}
		ans2=id;

		// while(ans2>=1 && g[pl][ans2]<=b)
		// 	ans2--;
		// while(r>=1 && b>=a[r]){
		// 	b+=a[r--];
		// 	ans2=r;
		// }
		// while(l<=r){
		// 	int mid=l+(r-l)/2;
		// 	if(sa[pl]-sa[mid]+b<a[mid]){
		// 		ans2=mid;
		// 		l=mid+1;
		// 	} else {
		// 		r=mid-1;
		// 	}
		// }
		dt=y-d[ans2];
		if(ans2==0 || dt>tim){
			int ed_pos=lower_bound(d+1,d+n+1,d[pr]-tim)-d;
			if(ed_pos<=pl) b+=sa[pl]-sa[ed_pos-1];
			return b;
		} else {
			tim-=dt;
			b+=sa[pl]-sa[ans2];
			pl=ans2;
			y=d[pl];
		}
		if(ans==prepr && ans2==prepl)
			return b;
		bounce++;
	}
}

void solve(){
	for(int i=1;i<=n;i++){
		for(int j=0;j<=20;j++){
			f[i][j]=g[i][j]=0;
		}
	}
	cin>>n>>q;
	for(int i=1;i<=n;i++)
		cin>>a[i];
	for(int i=1;i<=n;i++)
		cin>>d[i];
	for(int i=1;i<=n;i++)
		sa[i]=sa[i-1]+a[i];
	for(int i=1;i<=n;i++){
		f[i][0]=g[i][0]=a[i];
	}
	for(int l=1;(1<<l)<=n;l++){
		for(int i=n-(1<<l)+1;i>=1;i--){
			f[i][l]=max(f[i][l-1],f[i+(1<<l-1)][l-1]-(sa[i+(1<<l-1)-1]-sa[i-1]));
		}
		for(int i=(1<<l);i<=n;i++){
			g[i][l]=max(g[i][l-1],g[i-(1<<l-1)][l-1]-(sa[i]-sa[i-(1<<l-1)]));
		}
	}
	// for(int i=n;i>=1;i--){
	// 	f[i][i]=a[i];
	// 	for(int j=i+1;j<=n;j++){
	// 		f[i][j]=max(f[i+1][j]-a[i],a[i]);
	// 	}
	// }
	// for(int i=1;i<=n;i++){
	// 	g[i][i]=a[i];
	// 	for(int j=i-1;j>=1;j--){
	// 		g[i][j]=max(g[i-1][j]-a[i],a[i]);
	// 	}
	// }
	while(q--){
		ll b,y,r;
		cin>>b>>y>>r;
		cout<<work(b,y,r)<<' ';
		// cerr<<bounce<<'\n';
	}
	cout<<'\n';
}

signed main(){
	// freopen("test.in","r",stdin);
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	int c,T;
	cin>>c>>T;
	while(T--){
		solve();
	}
	return 0;
}