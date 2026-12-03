#include<bits/stdc++.h>
#define ios ios::sync_with_stdio(0),cin.tie(0),cout.tie(0)
#define inf 0x3f3f3f3f
#define INF 0x3f3f3f3f3f3f3f3f
#define int long long
using namespace std;
const int Mod=1e9+7,N=5010;
int n,P,a[N],b[N],ans=0,now[N];
inline int qpow(int x,int a){
	int res=1;
	while(a){
		if(a&1)res=res*x%Mod;
		x=x*x%Mod;
		a>>=1;
	}
	return res;
}
inline void dfs(int x){
	if(x==n+1){
		bool flag=0;
		for(int i=1;i<=n;i++){
			if(now[i]==a[i])continue;
			if(now[i]==0){
				flag=1;
				break;
			}
			if(now[i]!=now[now[i]]){
				flag=1;
				break;
			}
		}
		if(flag)return;
		int sum=0;
		for(int i=1;i<=n;i++){
			sum+=now[i];
		}
		ans=(ans+qpow(P,sum))%Mod;
		return;
	}
	for(int i=0;i<=n;i++){
		now[x]=i;
		dfs(x+1);
	}
}
signed main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios;
	int c,T;
	cin>>c>>T;
	while(T--){
		cin>>n>>P;
		for(int i=1;i<=n;i++){
			cin>>a[i];
		}
		ans=0;
		dfs(1);
		cout<<ans<<'\n';
	}
	return 0;
}

