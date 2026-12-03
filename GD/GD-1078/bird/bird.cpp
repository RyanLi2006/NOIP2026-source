#include<bits/stdc++.h>
#define int long long
using namespace std;
const int mod=1e9+7;
int c,T,n,p,a[5010],f[5010],vis[10][10],cc[5010],ans=0;
pair<pair<int,int>,int> b[5010];
set <vector<int>> ss;
vector <int> tt;
int ksm(int a,int b){
	int res=1;
	while(b){
		if(b%2) res=(res*a)%mod;
		b=b/2;
		a=(a*a)%mod;
	}
	return res;
}
void dfs(int dep){
	for(int i=1;i<=n;i++){
		cc[i]=a[i];
	}
	for(int i=1;i<=dep-1;i++){
		int l=b[i].first.first,r=b[i].first.second,x=b[i].second;
		for(int j=l;j<=r;j++){
			cc[j]=x;
		}
	}
	tt.clear();
	for(int i=1;i<=n;i++){
		tt.push_back(cc[i]);
	}
	ss.insert(tt);
	for(int i=1;i<=n;i++){
		for(int j=i;j<=n;j++){
			for(int k=i;k<=j;k++){
				if(vis[i][j]) continue;
				vis[i][j]=1;
				b[dep]={{i,j},k};
				dfs(dep+1);
				vis[i][j]=0;
			}
		}
	}
}
signed main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	cin>>c>>T;
	while(T--){
		ans=0;ss.clear();
		for(int i=1;i<=n;i++){
			f[i]=0;
		}
		cin>>n>>p;
		for(int i=1;i<=n;i++){
			cin>>a[i];
		}
		if(c==4||c==5||c==10||c==12||c==13||c==20||c==21){
			f[0]=1;
			for(int i=1;i<=n;i++){
				for(int j=1;j<=i;j++){
					int t=0;
					for(int k=j;k<=i;k++){
						t=(t+ksm(p,k*(i-j+1)))%mod;
					}
					f[i]=(f[i]+f[j-1]*t%mod)%mod;
					if(i==n) cout<<f[i]<<endl;
				}
				f[i]=(f[i]+f[i-1])%mod;
			}
//			cout<<f[n-1]<<endl;
			cout<<f[n]<<'\n';
		}
		if(c==1||c==2){
			dfs(1);
			for(auto y:ss){
				int sum=0;
				for(auto t:y){
					sum+=t;
//					cout<<t<<" ";
				}
//				cout<<endl;
				ans=(ans+ksm(p,sum));
			}
			cout<<ans<<'\n';
		}
	}
	return 0;
}
