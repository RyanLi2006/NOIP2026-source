#include<bits/stdc++.h>
using namespace std;
const int MOD=1000000007;
int C,T,n,p[25000010],a[5010],b[5010],ans;
inline void dfs(int x,int tmp){
	if(n<x){
		for(register int i=1;i<=n;++i)
			cout<<(b[i]?b[i]:a[i])<<' ';
		cout<<'\n';
		ans=(ans+tmp)%MOD;
		return;
	}
	bool flag=1;
	for(register int i=1;flag&&i<x;++i)
		flag&=(b[i]<x);
	if(flag){
		b[x]=0;
		dfs(x+1,(1ll*tmp*p[a[x]])%MOD);
		for(register int i=n;i;--i){
			if(i<x&&!b[i])
				break;
			if(i==a[x])
				continue;
			b[x]=i;
			dfs(x+1,(1ll*tmp*p[i])%MOD);
		}
	}
	else{
		for(register int i=n;i;--i){
			if(i<x&&(x<=b[i]||!b[i]))
				break;
			b[x]=i;
			dfs(x+1,(1ll*tmp*p[i])%MOD);
		}
	}
}
int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(nullptr);cout.tie(nullptr);
	cin>>C>>T;
	p[0]=1;
	while(T--){
		cin>>n>>p[1];
		for(register int i=2;i<=n*n;++i)
			p[i]=1ll*p[i-1]*p[1]%MOD;
		for(register int i=1;i<=n;++i)
			cin>>a[i];
		ans=0;
		dfs(1,1);
		cout<<ans<<'\n';
	}
	return 0;
}
