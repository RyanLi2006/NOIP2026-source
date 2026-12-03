#include<bits/stdc++.h>
#define int long long
using namespace std;
const int mod=1000000007;
map<vector<int>,int> mp;
vector<int> a1;
int C,T,n,p,a[5010],ans;
int kuai(int a,int b){
	int res=1;
	while(b){
		if(b&1){
			res=res*a%mod;
		}
		a=a*a%mod;
		b>>=1;
	}
	return res;
}
void dfs(int x,vector<int> v){
	if(mp[v]==0){
		int sum=0;
		for(int i=0;i<n;++i){
			sum+=v[i];
		}
		ans=(ans+kuai(p,sum)%mod)%mod;
		mp[v]=1;
	}else{
		return; 
	}
	for(int i=1;i<=n;++i){
		for(int j=i+1;j<=n;++j){
			for(int k=i;k<=j;++k){
				vector<int > b=v;
				for(int t=i;t<=j;++t){
					b[t]=k;
				}
				dfs(x+1,b);
			}
		}
	}
}
signed main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	cin.tie(0);
	ios::sync_with_stdio(0);
	cin>>C>>T;
	while(T--){
		cin>>n>>p;
		mp.clear();
		for(int i=1;i<=n;++i){
			cin>>a[i];
			a1.push_back(a[i]);
		}
		ans=0;
		int sum=0;
		for(int i=0;i<n;++i){
			sum+=a1[i];
		}
		ans=(ans+kuai(p,sum)%mod)%mod;
		dfs(1,a1);
		if(n==1){
			if(a[1]==1){
				cout<<kuai(p,1);
				continue;
			}
			cout<<kuai(p,1)+kuai(p,a[1]);
			continue;
		}
		cout<<ans<<"\n";
	}
}
//0 3
//1 2
//0
//2 2
//1 2
//3 1
//2 1 0
