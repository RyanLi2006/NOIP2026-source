#include<bits/stdc++.h>
using namespace std;
const int N=5005,P=1e9+7;long long _,T,n,m,a[N],f[N],g[N],ans=0,sum[N];map<int,int> vis;
//int g[N];
//bool ck(){for(int i=1;i)}
long long ksm(long long x,long long y){long long cnt=1;while(y) (y&1?cnt=cnt*x%P:1),x=x*x%P,y>>=1;return cnt;}
long long get(long long x){
	long long y=x;for(int i=n;i>=1;i--) a[i]=y%10,y/=10;
//	for(int i=1;i<=n;i++) cout<<a[i]<<" ";cout<<"\n";
	long long cnt=0;for(int i=1;i<=n;i++) cnt+=a[i];
//	g[cnt]++;
	return ksm(m,cnt);
}
void dfs(long long x){
	vis[x]=1,ans+=get(x); 
	for(int i=1;i<=n;i++) for(int j=i;j<=n;j++) for(int k=i;k<=j;k++){
		long long y=x;for(int i=n;i>=1;i--) a[i]=y%10,y/=10;
		for(int o=i;o<=j;++o) a[o]=k;
		long long cnt=0;for(int i=1;i<=n;i++) cnt=cnt*10+a[i];
		if(!vis.count(cnt)) dfs(cnt);
	}
}
int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	cin>>_>>T;while(T--){
		cin>>n>>m,ans=0,vis.clear();for(int i=1;i<=n;i++) cin>>a[i];
		if(n>6){
			
		if(n==1){cout<<m<<"\n";continue;}
		for(int i=1;i<=n*n;i++) f[i]=0;f[1]=f[2]=f[3]=1;
		for(int i=3;i<=n;i++){
			int k=(i-1)*(i-1)-i+2,g=i*i-i+1;
			for(int j=1;j<=g;j++) sum[j]=sum[j-1]+f[j];
			for(int j=1;j<=g;j++) f[j]=sum[j]-sum[j-i];
			for(int j=g;j>=1;j--) f[j]=f[g-j+1];
		}
		for(int i=1;i<=n*n-n+1;i++) (ans+=1ll*f[i]%P*ksm(m,n-1+i)%P)%=P;
		
//		for(int i=1;i<=n*n-n+1;i++) (ans+=1ll*f[i]%P*ksm(m,n-1+i)%P)%=P;
		cout<<ans<<"\n";
		continue;
		}
		long long cnt=0;for(int i=1;i<=n;i++) cnt=cnt*10+a[i];
		dfs(cnt);cout<<ans%P<<"\n";
		
//		for(int i=0;i<=n*n;i++) cout<<g[i]<<" ";
	}
	return 0;
}
