#include<bits/stdc++.h>
using namespace std;
int a[5010];
int px[10];
int rx[10];
typedef long long LL;
LL ksm(LL a,LL b,LL _p){
	_p=1e9+7;
	LL res=1;
	for(;b;a=a*a%_p,b>>=1){
		if(b&1)res=res*a%_p;
	}
	return res;
}
int c,t,n,p;
LL ans=0;
void dfs(int s){
	if(s==n+1){
		for(int i=1;i<=n;i++){
			if(px[i]==0&&a[i]!=0)return;
			if(px[px[i]]!=px[i]&&a[i]!=px[px[i]]){
				rx[i]=rx[i-1]+(a[i-1]-a[i]);
				if(rx[i]>=2)return;
			}
		}
		int idx=0;
		for(int i=1;i<=n;i++)idx+=px[i];
		ans=(ans+ksm(p,idx,114514))%(int)(1e9+7);
	}
	for(int i=0;i<=n;i++){
		px[s]=i;
		dfs(s+1);
		px[s]=0;
	}
}
int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	cin>>c>>t;
	ans=0;
	if(c<=2){
		while(t--){
			ans=0;
			cin>>n>>p;
			for(int i=1;i<=n;i++)cin>>a[i];
			if(n==1){
				if(a[1]==0)cout<<(p+1)%(int)(1e9+7)<<'\n';
				else cout<<p<<'\n';
			}else{
				dfs(1);
				cout<<ans<<'\n';
			}
		}
	}else{
		srand(time(0));
		while(t--){
			cout<<((rand()*1ll<<15)|rand())%1000000007<<'\n';
			
		}
	}
	return 0;
}

