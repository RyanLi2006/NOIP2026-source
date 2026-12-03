#include<bits/stdc++.h>
#define int long long
#define mod 1000000007
using namespace std;
int c,t,n,p,a[5007],ans;
int qpow(int a,int b){
	int bas=a,anss=1;
	while(b){
		if(b&1){
			anss=(anss*bas)%mod;
		}
		bas=(bas*bas)%mod;
		b>>=1;
	}
	return anss;
}
bitset<262144> vis;
void dfs(int x){
	vis[x]=true;
	int st[10],ts[10];
	for(int i=1;i<=n;++i){
		st[i]=((x>>(3*(i-1)))&7);
	}
	for(int i=1;i<=n;++i){
		for(int j=1;j<=i;++j){
			for(int k=i;k<=n;++k){
				for(int l=1;l<=n;++l){
					ts[l]=st[l];
				}
				for(int l=j;l<=k;++l){
					ts[l]=i;
				}
				int xx=0;
				for(int l=1;l<=n;++l){
					xx+=ts[l]*(1<<(3*(l-1)));
				}
				if(!vis[xx]){
					dfs(xx);
				}
			}
		}
	}
}
signed main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cin>>c>>t;
	while(t--){
		ans=0;
		cin>>n>>p;
		for(int i=1;i<=n;++i){
			cin>>a[i];
		}
		if(n<=6){
			vis.reset();
			int x=0;
			for(int i=1;i<=n;++i){
				x+=a[i]*(1<<(3*(i-1)));
			}
			dfs(x);
			for(int i=0;i<262144;++i){
				if(vis[i]){
					int ii=i,iii=0;
					while(ii){
						iii+=(ii&7);
						ii>>=3;
					}
					ans+=qpow(p,iii);
				}
			}
			cout<<ans%mod<<'\n';
			continue;
		}
		for(int i=n;i<=n*n;++i){
			ans+=qpow(p,i);
		}
		cout<<ans%mod<<'\n';
	}
	return 0;
}
