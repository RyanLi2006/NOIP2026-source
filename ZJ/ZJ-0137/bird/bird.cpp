#include <bits/stdc++.h>
#define int long long
using namespace std;
namespace l_mid_r{
	const int N=5005,mod=1e9+7;
	int sid,T,n,p,a[N],lst[N],ans;
	int c[N];
	bool done[N];
	int ksm(int x,int y){
		int cnt=1;
		while(y){
			if(y&1) cnt=1ll*cnt*x%mod;
			x=1ll*x*x%mod,y>>=1;
		}
		return cnt;
	}
	int check(){
		for(int i=1;i<=n;i++) done[i]=(i==lst[i]);
		for(int k=1;k<=n;k++){
			for(int i=1;i<=n;i++){
				if(done[i]) continue;
				//~ if(lst[1]==3&&lst[2]==2&&lst[3]==2) printf("\n");
				if(done[lst[i]]){
					if(lst[i]>i){
						bool fg=1;
						for(int j=i+1;j<=lst[i];j++) fg&=done[j];
						done[i]=fg;
					}else{
						bool fg=1;
						for(int j=i-1;j>=lst[i];j--) fg&=done[j];
						done[i]=fg;
					}
					//~ if(lst[1]==3&&lst[2]==2&&lst[3]==2) printf("?%lld\n",i);
					//~ if(lst[i]>i&&done[i+1]) done[i]=1;
					//~ if(lst[i]<i&&done[i-1]) done[i]=1;
				}
			}
		}
		//~ if(lst[1]==3&&lst[2]==2&&lst[3]==2){
			//~ for(int i=1;i<=n;i++) printf("%d ",done[i]);
			//~ printf("\n");
		//~ }
		for(int i=1;i<=n;i++) if(!done[i]&&a[i]!=lst[i]) return 0;
		//~ for(int i=1;i<=n;i++) printf("%lld ",lst[i]);
		//~ printf("\n");
		int cnt=0;
		for(int i=1;i<=n;i++) cnt+=lst[i];
		return ksm(p,cnt);
	}
	void dfs(int x){
		if(x==n+1){
			ans=(ans+check())%mod;
			return ;
		}
		for(int i=0;i<=n;i++){
			lst[x]=i,dfs(x+1);
		}
	}
	//~ int sol(){
		//~ for(int i=1;i<=n;i++) done[i]=(c[i]==0);
		//~ for(int i=1;i<=n;i++) if(c[i]==1&&!done[])
	//~ }
	//~ void case2(){
		//~ for(int i=0;i<ksm(3,n);i++){
			//~ for(int j=1;j<=n;j++) c[j]=i/ksm(3,j-1)%3;
			//~ ans+=sol();
		//~ }
	//~ }
	int main(){
		freopen("bird.in","r",stdin);
		freopen("bird.out","w",stdout);
		scanf("%lld%lld",&sid,&T);
		while(T--){
			scanf("%lld%lld",&n,&p);
			for(int i=1;i<=n;i++) scanf("%lld",a+i);
			ans=0;
			if(sid<=2) dfs(1);
			//~ else if(sid==3) case2();
			printf("%lld\n",ans);
		}
		return 0;
	}
}
signed main(){return l_mid_r::main();}
