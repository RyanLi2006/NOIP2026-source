#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=5005,mod=1e9+7,base=43;
int c,T,n,m,a[N],b[N],ans;
unordered_map<int,bool>mp;
int Pow(int x,int y){
	int res=1;
	while(y){
		if(y&1)res=res*x%mod;
		x=x*x%mod;
		y>>=1;
	}return res;
}
void dfs(int x,int mn,int mx,int sum,int p){
	if(x==n+1){
		if(mp.count(p))return ;
		mp[p]=1;
		ans=(ans+Pow(m,sum))%mod;
//		for(int i=1;i<=n;i++){
//			cout<<b[i]<<" ";
//		}cout<<'\n';
		return ;
	}
	if(mx<x){
		b[x]=a[x];
		dfs(x+1,x,mx,sum+a[x],p*base+a[x]);
	}
	for(int i=mn+1;i<=n;i++){
		b[x]=i;
		bool flag=1;
		for(int j=i;j<x;j++){
			if(b[j]>=x){
				flag=0;
				break;
			}
		}
		for(int j=1;j<x;j++){
			if(b[j]==x){
				for(int k=j+1;k<=x;k++){
					if(b[k]<=j){
						flag=0;
						break;
					}
				}break;
			}
		}
		if(flag)dfs(x+1,mn,max(mx,i),sum+i,p*base+i);
	}
}
signed main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
	cin>>c>>T;
	while(T--){
		ans=0;mp.clear();
		cin>>n>>m;
		for(int i=1;i<=n;i++){
			cin>>a[i];
		}
		dfs(1,0,0,0,1);
		cout<<ans<<'\n';
	}
	return 0;
}
