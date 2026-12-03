#include <bits/stdc++.h>
using namespace std;
#define int long long
#define mod 1000000007
#define N 17
int c,T,a[N],n,p,ans;
bool vis[N];
map<int,bool>v;
int fp(int tp,int m){
	int res=1;
	while(m){
		if(m&1){
			res=res*tp%mod;
		}
		m>>=1;
		tp=tp*tp%mod;
	}
	return res;
}
void dfs(int pos,int b[N]){
	if(pos>=n+1){
		int s=0;
		int sum=0;
		for(int i=1;i<=n;i++){
			s=s*10+b[i];
			sum+=b[i];
		}
		if(v.find(s)==v.end()){
			v[s]=1;
			ans+=fp(p,sum);
			//cout<<s<<"\n";
			ans%=mod;
		}
		return;
	}
	dfs(pos+1,b);
	for(int i=1;i<=n;i++){
		if(vis[i]==0){
			int c[N];
			vis[i]=1;
			for(int j=i;j>=1;j--){
				for(int k=i;k<=n;k++){
					for(int h=1;h<=n;h++){
						c[h]=b[h];
					}
					for(int h=j;h<=k;h++){
						c[h]=i;
					}
					dfs(pos+1,c);
				}
			}
			vis[i]=0;
		}
	}
}
void sv(){
	v.clear();
	memset(vis,0,sizeof vis);
	dfs(1,a);
	cout<<ans<<"\n";
}
signed main(){
	std::ios::sync_with_stdio(0);
	std::cin.tie(0);
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	cin>>c>>T;
	if(c<=9){
		while(T--){
			cin>>n>>p;
			for(int i=1;i<=n;i++){
				cin>>a[i];
			}
			ans=0;
			sv();
		}
	}
}