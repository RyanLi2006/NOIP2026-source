#include <bits/stdc++.h>
using namespace std;

#define fi first
#define se second
#define vi vector<int>
#define pb push_back
#define pii pair<int,int>
#define mkp make_pair
#define rep(i,l,r) for(int i=(l);i<=(r);++i)
#define per(i,r,l) for(int i=(r);i>=(l);--i)
#define vsz(x) (int)x.size()
#define vall(x) x.begin(),x.end()
#define ll long long
#define ull unsigned long long

bool MemoryST;

const int N=5010;
const int M=N*N;
const int mod=1e9+7;

int pr[M],fc[M];
int n,p,f[N],g[N][2],dp[N],a[N];

void Ad(int &x, int y) {
	x=((x+y>=mod)?(x+y-mod):(x+y));
}

int get(int l, int r) {
	return (pr[r]>=pr[l-1]?pr[r]-pr[l-1]:pr[r]+mod-pr[l-1]);
}

void sol1() {
	rep(i,0,n)
		f[i]=g[i][0]=g[i][1]=0;
	f[0]=1;
	int rs=1; 
	rep(i,1,n) {
		rs=1ll*rs*pr[n]%mod;
		f[i]=rs;
		rep(j,1,i-1) {
			int r=get(1,j);
			int rs=1ll*g[j][0]*f[i-j-1]%mod*get(i,n)%mod*fc[(i-j-1)*j]%mod; 
			Ad(g[i][0],rs);
			Ad(g[i][1],1ll*rs*r%mod);
			rs=1ll*g[j][1]*f[i-j-1]%mod*fc[(i-j-1)*j]%mod;
			Ad(g[i][0],rs);
			Ad(g[i][1],1ll*rs*r%mod);
		}
		Ad(g[i][0],f[i-1]);
		rep(j,1,i-1) {
			int rs=(1ll*g[j][0]*get(i+1,n)%mod+g[j][1])*f[i-j]%mod*fc[(i-j)*j]%mod;
//			cout<<i<<" "<<j<<" "<<rs<<" "<<f[i-j]<<"\n"; 
			Ad(f[i],mod-rs);
		}
		int rs=(1ll*g[i][0]*get(i+1,n)%mod+g[i][1])%mod;
//		cout<<rs<<"\n";
		Ad(f[i],mod-rs);
//		cout<<g[i][0]<<" "<<g[i][1]<<"\n";
	}
}

void sol2() {
	rep(i,0,n)
		dp[i]=0;
	dp[0]=1;
	int ans=0;
	rep(i,1,n) {
		rep(j,1,i-1) {
			if(!(j<=a[j]&&a[j]<i)&&!(j<a[i]&&a[i]<=i)) {
				Ad(dp[i],1ll*dp[j]*f[i-j-1]%mod*fc[a[i]]%mod*fc[(i-j-1)*j]%mod);
			}
		}
		if(!(1<=a[i]&&a[i]<=i))
			Ad(dp[i],1ll*f[i-1]*fc[a[i]]%mod);
		if(!(i<=a[i]&&a[i]<=n))
			ans=(ans+1ll*dp[i]*f[n-i]%mod*fc[i*(n-i)])%mod;
//		cout<<i<<" "<<dp[i]<<"\n";
	}
	ans=(ans+f[n])%mod;
	cout<<ans<<"\n";
}

void Mainsolve() {
	cin>>n>>p; 
	rep(i,1,n) cin>>a[i];
	pr[0]=0; fc[0]=1;
	int m=n*n;
	rep(i,1,m)
		fc[i]=1ll*fc[i-1]*p%mod,
		pr[i]=(pr[i-1]+fc[i])%mod;
	sol1();
//	rep(i,1,n)
//		cout<<f[i]<<"\n";
//	return ;
	sol2();
}

bool MemoryED;
int main() {
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(false); cin.tie(0); cout.tie(0);

	cerr<<fixed<<setprecision(6)<<(&MemoryST-&MemoryED)/1024.0/1024.0<<"MB\n";

	int T=1; cin>>T>>T;
	while(T--) Mainsolve();

	cerr<<"\n"<<1e3*clock()/CLOCKS_PER_SEC<<"ms\n";
	return 0;
}
