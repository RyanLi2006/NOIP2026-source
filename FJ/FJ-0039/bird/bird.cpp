#include<bits/stdc++.h>
using namespace std;
const int mod=1e9+7;
int C,t,n,p,a[20],b[20],c[20],ans,bk[1000005];
int qpow(int x,int y){
	int res=1;
	for(;y;y>>=1){
		if(y&1)res=1ll*res*x%mod;
		x=1ll*x*x%mod;
	}
	return res;
}
void dfs(int step){
	if(step==n+1){
		int fg=1;
		for(int i=1;i<=n;i++){
			for(int j=i+1;j<=n;j++){
				if(b[i]==0&&b[j]==0)continue;
				if(b[i]>b[j]&&b[j]<=i&&j<=b[i]){
					fg=0;
					break;
				}
				if(b[i]==0&&b[j]<=i){
					fg=0;
					break;
				}
				if(b[j]==0&&b[i]>=j){
					fg=0;
					break;
				}
			}
		}
		if(fg==0)return;
		int cnt=0,x=0;
		for(int i=1;i<=n;i++){
			if(b[i]!=0)c[i]=b[i];
			else c[i]=a[i];
			x=x*10+c[i];
			cnt+=c[i];
		}
		if(bk[x]==0){
			ans=(ans+qpow(p,cnt))%mod;
			bk[x]=1;
		}
		return;
	}
	for(int i=0;i<=n;i++){
		b[step]=i;
		dfs(step+1);
	}
}
int main()
{
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	scanf("%d%d",&C,&t);
	while(t--){
		memset(bk,0,sizeof(bk));
		scanf("%d%d",&n,&p);
		ans=0;
		for(int i=1;i<=n;i++)scanf("%d",&a[i]);
		dfs(1);
		printf("%d\n",ans);
	}
	return 0;
}
