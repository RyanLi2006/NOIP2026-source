#include<bits/stdc++.h>
#define int long long
using namespace std;


int n,t,c,p,s[100007],ans,mod=1e9+7,tmp[100007];

int qpow(int a,int b,int mo){
	int res=1%mo;
	int sum=a%mo;
	while(b>0){
		if(b&1)res=res*sum%mo;
		b>>=1;
		sum=sum*sum%mo;
	}
	return res;
}

void dfs(int u){
	if(u==n+1){
		int sum=0;
		for(int i=1;i<=n;++i){
			sum+=tmp[i];
		}
		ans+=qpow(2,sum,mod);
		return;
	}
	for(int i=0;i<=n;++i){
		if(i==0&&s[u]!=0)continue;
		tmp[u]=i;
		dfs(u+1);
	}
}

signed main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(false);cin.tie(nullptr);
	cin>>c>>t;
	while(t--){
		ans=0;
		cin>>n>>p;
		for(int i=1;i<=n;++i){
			cin>>s[i]; 
		}
		dfs(1);
		cout<<ans<<'\n';
	}
	return 0;
}
