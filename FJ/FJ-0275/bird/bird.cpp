#include <cstdio>
#include <unordered_map>
#define MOD 1000000007
#define ull unsigned long long
using namespace std;
int c,T,n,p,cur[20],tmp[20];
unordered_map<ull,int> mp;
inline int qpow(int x,int y){
	int base=x,ans=1;
	while(y){
		if(y&1)ans=(1ll*ans*base)%MOD;
		base=(1ll*base*base)%MOD;
		y>>=1;
	}
	return ans;
}
inline void dfs(int x){
	if(x==n+1){
		ull hsh=0;int sum=0;
		for(int i=1;i<=n;i++)hsh=hsh*131+cur[i],sum+=cur[i];
		if(!mp.count(hsh)){
			mp[hsh]=sum;
		}
		return;
	}
	dfs(x+1);
	for(int i=1;i<=x;i++){
		for(int j=x;j<=n;j++){
			for(int k=i;k<=j;k++)tmp[k]=cur[k],cur[k]=x;
			dfs(x+1);
			for(int k=i;k<=j;k++)cur[k]=tmp[k];
		}
	}
}
int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	scanf("%d %d",&c,&T);
	while(T-->0&&scanf("%d%d",&n,&p)==2){
		int ans=0;
		mp.clear();
		for(int i=1;i<=n;i++)scanf("%d",cur+i);
		dfs(1);
		for(auto i:mp){
			ans=(ans+qpow(p,i.second))%MOD;
		}
		printf("%d\n",ans);
	}
}
