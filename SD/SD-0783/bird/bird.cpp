#include<bits/stdc++.h>
#define int long long
using namespace std;
const int RP=1e18+7,N=5007,MOD=1e9+7;
int c,t,n,p,a[N],b[N],ans;
int qpow(int x,int b){
	int res=1;
	for(;b;b>>=1,x=x*x%MOD) if(b&1) res=res*x%MOD;
	return res; 
}
void DFS(int dep){
	if(dep>n){
		bool flag=1;
		for(int i=1;i<=n;i++)
			if(b[i]!=a[i]){
				if(!b[i]) flag=0;
				for(int j=i;j<=b[i];j++) flag&=(b[j]==b[i]);
				for(int j=b[i];j<=i;j++) flag&=(b[j]==b[i]);
				if(!flag) break;
			}
		if(flag){
			int s=0;
			for(int i=1;i<=n;i++) s+=b[i];
			ans+=qpow(p,s);
		}
		return ;
	}
	for(int i=0;i<=n;i++) b[dep]=i,DFS(dep+1);
}
signed main(){
	//freopen("recall.in","r",stdin);
	//freopen("recall.out","w",stdout);
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(0);
 	cin.tie(0);
 	cin>>c>>t;
 	while(t--){
 		cin>>n>>p;
 		ans=0;
 		for(int i=1;i<=n;i++) cin>>a[i];
 		DFS(1);
 		cout<<ans<<'\n';
	}
	return 0;
} 
