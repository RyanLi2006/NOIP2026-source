#include<bits/stdc++.h>
#define int long long
#define endl '\n'
using namespace std;
const int N=5e5+10,inf=1e18;
int n,q,a[N],x[N],sta[N][20],stb[N][20],s[N];
inline void init(){
	for(int i=1;i<=n;i++) for(int j=0;j<=19;j++) sta[i][j]=stb[i][j]=inf;
	for(int i=1;i<=n;i++){
		sta[i][0]=a[i]-s[i-1];
		stb[i][0]=a[i]+s[i];
	}
	for(int j=1;j<=19;j++){
		for(int i=1;i+(1<<j)-1<=n;i++){
			sta[i][j]=max(sta[i][j-1],sta[i+(1<<j-1)][j-1]);
			stb[i][j]=max(stb[i][j-1],stb[i+(1<<j-1)][j-1]);
		} 
	}
}
inline int query(int b,int y,int r){
	int ans=b,t=0;
	int now=lower_bound(x+1,x+n+1,y)-x;
	int lstq=now,lsth=now-1;	
	if(now>n) return b;
//	cout<<'!'<<now<<endl;
	t+=x[now]-y;
	if(t>r) return b;
	int f=1;
	if(ans<a[now]){
		if(now==1) return b;
		if(ans<a[now-1]) return b;
		t+=x[now]-x[now-1];
		now--;
		f=0;
	}
//	cout<<'#'<<now<<endl;
	for(int i=f;i<=31;i++){
		//先求能到哪里
		if(i&1){
			t+=x[lstq]-x[now];
			now=lstq;
			int u=now;
			if(t>r) return ans;
			for(int j=19;j>=0;j--) if(u<=n&&ans-s[now-1]>=sta[u][j]) u+=(1<<j);
//			cout<<i<<' '<<u<<' '<<t<<' '<<ans<<endl;
			if((u<=n&&t+x[u]-x[now]>r)||(u>n&&t+x[n]-x[now]>r)){
				int o=upper_bound(x+1,x+n+1,r-t+x[now])-x-1;
//				cout<<o<<' '<<t<<'#'<<endl;
				if(o>=now-1) ans+=s[o]-s[now-1];
				return ans;
			} 
			if(u>n){
				ans+=s[n]-s[now-1];
				return ans;
			}
//			cout<<u<<' '<<n<<' '<<ans<<'#'<<endl;
			t+=x[u]-x[now],ans+=(s[u-1]-s[now-1]),now=u,lstq=u;
		}
		else{
			t+=x[now]-x[lsth];
			now=lsth;
			int u=now;
			if(t>r) return ans;
			for(int j=19;j>=0;j--) if(u>=(1<<j)&&s[now]+ans>=stb[u-(1<<j)+1][j]) u-=(1<<j);
//			cout<<i<<' '<<u<<endl;
			if((u>=1&&t+x[now]-x[u]>r)||(u<1&&t+x[now]-x[1]>r)){
				int o=lower_bound(x+1,x+n+1,t+x[now]-r)-x;
				if(now>=o-1) ans+=s[now]-s[o-1];
				return ans;
			}
			if(u<1){
				ans+=s[now];
				return ans;
			} 
			t+=x[now]-x[u],ans+=(s[now]-s[u]),now=u,lsth=now;
//			cout<<t<<endl;
		}
	}
	return ans;
}
inline void solve(){
	cin>>n>>q;
	for(int i=1;i<=n;i++) cin>>a[i],s[i]=s[i-1]+a[i];
	for(int i=1;i<=n;i++) cin>>x[i];
	init();
	for(int i=1;i<q;i++){
		int b,y,r;
		cin>>b>>y>>r;
		cout<<query(b,y,r)<<' ';
	}
	int b,y,r;
	cin>>b>>y>>r;
	cout<<query(b,y,r)<<endl;
}
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout); 
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	int c,t;
	cin>>c>>t;
	while(t--) solve();
	return 0;
}

