#include <bits/stdc++.h>
using namespace std;
#define int long long
const int N=100,mod=1e9+7;
int n,p,a[N],b[N],aa[N],c,T,poww[N],ans=0;
void dfs(int t){
	if(t==n+1){
		for(int i=1;i<=n;i++) aa[i]=a[i];
		int cc=72;
		while(cc--){
			for(int i=n;i>=1;i--){
				if(b[i]==0 && aa[i]!=0) return;
				if(aa[i]==b[i]) continue;
				int l=i,r=b[i];
				if(l>r) swap(l,r);
				for(int j=l;j<=r;j++) aa[j]=b[i];
				break;
			}
		}
		bool f=0;
		for(int i=1;i<=n;i++){
			if(aa[i]!=b[i]) f=1;
		}
		if(f==0){
			int S=0;
			for(int i=1;i<=n;i++) S+=b[i];
			ans=(ans+poww[S])%mod;
		}
		return ;
	}
	for(int i=0;i<=n;i++){
		b[t]=i;
		dfs(t+1);
		b[t]=0;
	}
}
signed main(){
	ios::sync_with_stdio(false);
	cin.tie(0),cout.tie(0);
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	cin>>c>>T;
	while(T--){
		cin>>n>>p;
		for(int i=1;i<=n;i++) cin>>a[i];
		poww[0]=1;
		for(int i=1;i<=n*n;i++) poww[i]=poww[i-1]*p%mod;
		dfs(1);  
		cout<<ans<<'\n';
		ans=0;
	}
	return 0;
} 


