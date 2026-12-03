#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N=5005,mod=1e9+7;
int n,p,a[N],b[N],pr[N],od[N];
map<vector<int>,bool> mp;
int ksm(int x,int k){
	int res=1;
	while(k){
		if(k&1) res=res*x%mod;
		x=x*x%mod;
		k>>=1;
	}
	return res;
}
int ans,usd[N];
void dfs(int x){
	if(x==n+1){
		vector<int> tmp;
		for(int i=1;i<=n;i++) tmp.push_back(a[i]);
		if(!mp.count(tmp)){
			int sum=0;
			for(int j:tmp) sum+=j;
			ans=(ans+ksm(p,sum))%mod;
			mp[tmp]=1;
		}
		return;
	}
	dfs(x+1);
	for(int i=1;i<=n;i++){
		if(usd[i]) continue;
		for(int l=1;l<=i;l++){
			for(int r=i;r<=n;r++){
				for(int j=l;j<=r;j++) b[j]=a[j],a[j]=i;
				usd[i]=1;
				dfs(x+1);
				usd[i]=0;
				for(int j=l;j<=r;j++) a[j]=b[j];
			}
		}
	}
}
signed main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout); 
	int _,T;cin>>_>>T;
	while(T--){
		ans=0;
		mp.clear();
		cin>>n>>p;
		for(int i=1;i<=n;i++) cin>>a[i];
		dfs(1); 
		cout<<ans<<'\n';
	}
	return 0;
}
/*
考虑暴力，每次修改可以把 l<=x<=r 都改成 x 
求有多少个 a[i] 操作后能变成的 b[i]。
咋暴力？ 
0 3
1 2
0
2 2
1 2
3 1
2 1 0
特殊性质 A,B 好做吗？
 
*/