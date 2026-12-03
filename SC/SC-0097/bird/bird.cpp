#include<bits/stdc++.h>
#define int long long

using namespace std;

const int N=5e3+12; // 5e3 * 5 
const int mod=1e9+7;

int c,T;
int n,p,a[N],ans;
int val[N*N];

int b[N];
inline void dfs(int I,int sum) {
	
	if(I==n+1) {
		
		for(int i=1;i<=n;++i) {
			if(b[i]==a[i]) continue;
			if(b[i]>i) {
				if(b[b[i]]>=b[i]) continue;
				else return ;
			}
			if(b[i]<i) {
				if(b[b[i]]<=b[i]) continue;
				else return ;
			}
		}
		
		ans+=val[sum];
		ans%=mod;
		
		return ;
		
	}
	
	if(!a[I]) {
		b[I]=0;
		dfs(I+1,sum);
	}
	for(int i=1;i<=n;++i) {
		b[I]=i;
		dfs(I+1,sum+i);
	}
	
}

signed main() {
	
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	
	cin>>c>>T;
	while(T--) {
		
		cin>>n>>p;
		for(int i=1;i<=n;++i) {
			cin>>a[i];
		}
		
		val[0]=1;
		for(int i=1;i<=n*n;++i) {
			val[i]=val[i-1]*p%mod;
		}
		
		ans=0;
		dfs(1,0);
		
		cout<<ans<<'\n';
		
	}
	
	return 0;
	
}