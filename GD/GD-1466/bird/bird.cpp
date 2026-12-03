#include<bits/stdc++.h>
using namespace std;
const int mod=1e9+7;
int mem[50];
int val[50],lval[50];
int n,p;
long long ans;
long long power(long long a,int b){
	long long re=1;
	while(b){
		if(b&1)re=re*a%mod;
		a=a*a%mod;
		b>>=1;
	}
	return re;
}
void dfs(int now){
	if(now==n+1){
		int sum=0;
		for(int i=1;i<=n;i++)lval[i]=val[i];
		for(int i=1;i<=n;i++)sum+=val[i];
		while(1){
			bool flag=0;
			for(int i=1;i<=n;i++){
				if(val[i]==-1)continue;
				int lef=i,rig=i;
				while(lef && (val[lef]==-1 || val[lef]==val[i]))lef--;
				while(rig<=n && (val[rig]==-1 || val[rig]==val[i]))rig++;
				lef++,rig--;
				if(lef<=val[i] && val[i]<=rig){
					flag=1;
					for(int j=lef;j<=rig;j++)val[j]=-1;
				}
			}
			if(!flag)break;
		}
		for(int i=1;i<=n;i++){
			if(val[i]!=-1 && val[i]!=mem[i]){
				for(int j=1;j<=n;j++)val[j]=lval[j];
				return;
			}
		}
		for(int i=1;i<=n;i++)val[i]=lval[i];
		ans+=power(p,sum);
		ans%=mod;
		return;
	}
	for(int i=0;i<=n;i++){
		val[now]=i;
		dfs(now+1);
	}
}
int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	int c,t;
	cin>>c>>t;
	while(t--){
		ans=0;
		cin>>n>>p;
		for(int i=1;i<=n;i++)cin>>mem[i];
		dfs(1);
		cout<<ans<<"\n";
	}
	return 0;
}
