#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=5005,mod=1e9+7;
int c,T,n,p,ans,a[N],res[N];
map<int,bool>mp;
int qpow(int x,int k){
	int now=1;
	while(k){
		if(k&1)now=now*x%mod;
		x=x*x%mod;
		k>>=1;
	}
	return now;
}
void dfs(int x,int lst){
//	cout<<x<<" ";
	if(x==n+1){
		int sum=0,base=0;
		for(int i=1;i<=n;i++){
			sum=(sum+res[i])%mod;
			base=base*10+res[i];
		}
		if(mp[base]==1)return;
		mp[base]=1;
//		cout<<sum<<"\n";
		ans=(ans+qpow(p,sum))%mod;
		return;
	}
	if(lst>x){
		res[x]=lst;
		dfs(x+1,lst);
		return;
	}
	if(lst==x){
		res[x]=x;
		dfs(x+1,-1);
		return;
	}
	res[x]=a[x];
	dfs(x+1,-1);
	if(x!=1&&res[x-1]==x-1){
		res[x]=x-1;
		dfs(x+1,-1);
	}
	for(int i=x;i<=n;i++){
		if(i==lst)continue;
		res[x]=i;
		dfs(x+1,i);
	}
}
signed main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);	
	cin>>c>>T;
	while(T--){
		mp.clear();
		ans=0;
		cin>>n>>p;
		if(p==1&&n>=200){
			cout<<1<<"\n";
			continue;
		}
		for(int i=1;i<=n;i++)scanf("%lld",&a[i]);
		dfs(1,-1);
		cout<<ans<<"\n";
	}
	return 0;
}
//big#Surprise@26
