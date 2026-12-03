#include <iostream>
#include<algorithm>
#include <vector>
#include<utility>
#define int long long
using namespace std;
using ll=long long;
const int N=5e5+10;
ll a[N],x[N];
ll sum[N];
int pre[N],nxt[N];
ll st1[N][20],st2[N][20];
ll query1(int l,int r){
	// ll ans=-1e18;
	// for(int i=l;i<=r;++i)ans=max(ans,a[i]-sum[i-1]);
	int k=__lg(r-l+1);
	return max(st1[l][k],st1[r-(1<<k)+1][k]);
	// return ans;
}
ll query2(int l,int r){
	int k=__lg(r-l+1);
	return max(st2[l][k],st2[r-(1<<k)+1][k]);
}
int n;
int locate(ll y,ll t,bool op){//0向后，1向前
	if(op==0){
		return upper_bound(x+1,x+1+n,y+t)-x-1;
	}
	else{
		return lower_bound(x+1,x+1+n,y-t)-x;
	}
}
void solve(){
	int q;
	cin>>n>>q;
	for(int i=1;i<=n;++i)cin>>a[i],sum[i]=sum[i-1]+a[i];
	for(int i=1;i<=n;++i)cin>>x[i];

	for(int i=1;i<=n;++i){
		st1[i][0]=a[i]-sum[i-1];
		st2[i][0]=a[i]+sum[i];
		for(int j=1;j<=__lg(n);++j)st1[i][j]=st2[i][j]=-1e18;
	}
	for(int j=1;j<=__lg(n);++j){
		for(int i=1;i<=n&&(i+(1<<(j-1)))<=n;++i){
			st1[i][j]=max(st1[i][j-1],st1[i+(1<<(j-1))][j-1]);
			st2[i][j]=max(st2[i][j-1],st2[i+(1<<(j-1))][j-1]);
		}
	}
	x[n+1]=1e18;
	x[0]=-1e18;
	for(;q;--q){
		int b,y;
		ll t;
		cin>>b>>y>>t;
		int l,r=n+1,cur;
		// if(a[1]==63)continue;
		cur=lower_bound(x+1,x+1+n,y)-x-1;
		for(int i=__lg(n);i>=0;--i){
			int nr=r-(1<<i);
			if(nr>cur&&b-sum[cur]<query1(cur+1,nr))r=nr;
		}
		// cerr<<a[1]<<" ";
		if(x[r]-y>t){
			cout<<b+sum[locate(y,t,0)]-sum[cur]<<" ";
			continue;
		}
		b+=sum[r-1]-sum[cur];
		if(r==n+1){
			cout<<b<<" ";
			continue;
		}
		++cur;
		t-=2*x[r]-x[cur]-y;
		if(t<=0){
			cout<<b<<" ";
			continue;
		}
		y=x[cur];

		do{
			l=0;
			for(int i=__lg(n);i>=0;--i){
				int nl=l+(1<<i);
				if(nl<cur&&sum[cur-1]+b<query2(nl,cur-1))l=nl;
			}
			if(y-x[l]>t){
				cout<<b+sum[cur-1]-sum[locate(y,t,1)-1]<<" ";
				goto g;
			}
			// if(a[1]==1&&a[2]==30&&t==1)cerr<<l<<" ";
			b+=sum[cur-1]-sum[l];
			if(l==0){
				cout<<b<<" ";
				goto g;
			}			cur=r-1;
			t-=y-x[l]+x[cur]-x[l];
			if(t<=0){
				cout<<b<<" ";
				goto g;
			}
			y=x[cur];
			r=n+1;
			for(int i=__lg(n);i>=0;--i){
				int nr=r-(1<<i);
				if(nr>cur&&b-sum[cur]<query1(cur+1,nr))r=nr;
			}
			// if(t>1e9){
			// 	cerr<<b<<" ";
			// }
			// cerr<<a[1]<<" ";
			if(x[r]-y>t){
				cout<<b+sum[locate(y,t,0)]-sum[cur]<<" ";
				goto g;
			}
			b+=sum[r-1]-sum[cur];
			if(r==n+1){
				cout<<b<<" ";
				goto g;
			}
			cur=l+1;
			t-=2*x[r]-x[cur]-y;
			if(t<=0){
				cout<<b<<" ";
				goto g;
			}
			y=x[cur];
		}while(b>=a[l]||b>=a[r]);
		cout<<b<<" ";
		g:;
	}
	// for(int i=1;i<=n;++i){
	// 	for(int i=1)
	// }
		
}
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	// freopen("brave10.ans","r",stdin);
	// freopen("brave.ans","w",stdout);
	// ll x;
	// while(cin>>x){
	// 	cout<<x<<" ";
	// }
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	int c,t;
	for(cin>>c>>t;t;--t){
		solve();
		cout<<"\n";
	}
}