#include<bits/stdc++.h>
#define ll long long

using namespace std;

const int N = 5005,mod = 1e9+7;

int c,T;
int n,p;
ll a[N];

//namespace S1 {
//	const int M = 17;
//	int f[M][M*M];
//	void solve() {
//		for(int i=0;i<n;i++)
//			for(int j=0;j<n*n;j++)
//				f[i][j]=0;
//		f[0][0]=1;
//		for(int k=0;k<(1<<n);k++) {
//			for(int i=1;i<n;i++) {
//				if((k>>i)&1) {
//					int res=0;
//					for(int j=i;j>=0;j--) {
//						if(((k>>j)&1)==0) break;
//						for(int s=0;s<=n;s++) {
//							
//						}
//					}
//				}
//				else {
//					for(int j=0;j<=n-a[i];j++)
//						f[i][j+a[i]]=f[i-1][j];
//				}
//			}
//		}
//	}
//}

namespace B {
	ll pw[N*N],f[N];
	void solve() {
		pw[0]=f[0]=1;
		for(int i=1;i<=n*n;i++)
			pw[i]=1ll*pw[i-1]*p%mod;
		for(int i=1;i<=n;i++) {
			f[i]=f[i-1];
			for(int j=0;j<i;j++) {
				for(int k=j+1;k<=i;k++) {
					f[i]=(f[i]+1ll*f[j]*pw[(i-j)*k]%mod)%mod;
				}
			}
		}
		cout<<f[n]<<"\n";
	}
}

namespace S2 {
	ll ans=0;
	int b[N];
	bool mp[(int)(1e7)+5];
	ll qpow(ll a,ll b) {
		ll res=1;
		while(b) {
			if(b&1) res=res*a%mod;
			a=a*a%mod, b>>=1;
		} return res;
	}
	void solve() {
		srand(time(0));
		int P=50000;
		ans=0;
		vector<int> tmp;
		while(P--) {
			for(int i=1;i<=n;i++)
				b[i]=a[i];
			int S=101;
			while(S--) {
				int res=0;
				int s=0;
				for(int i=1;i<=n;i++)
					s=s*10+b[i],res+=b[i];
				if(!mp[s]) mp[s]=1,ans=(ans+qpow(p,res))%mod,tmp.push_back(s);
				int l=rand()%n+1;
				int r=rand()%n+1;
				if(l>r) swap(l,r);
				int p=rand()%(r-l+1)+l;
				for(int i=l;i<=r;i++) b[i]=p;
			}
		}
		for(int v:tmp) mp[v]=0;
		cout<<ans<<"\n";
	}
}
int main() {
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0), cout.tie(0);
	cin>>c>>T;
	while(T--) {
		cin>>n>>p;
		for(int i=1;i<=n;i++)
			cin>>a[i];
		S2::solve();
//		if(c==4 || c==5 || c==10 || c==12 || c==13 || c==20 || c==21) B::solve();
//		if(c<=9) S1::solve();
	}
	return 0;
}

