#include<bits/stdc++.h>
using namespace std;
const unsigned long long mod=1000000007;
int t,n,a[5005];
unsigned long long p,po[40],ans;
int vis[10],vs[10],kk[10],l[10],r[10],vv[666666+5];
void gg(){
	for(int i=1;i<=n;i++){
		kk[i]=a[i];
	}
	int u;
	for(int i=1;i<=n;i++){
		u=vs[i];
		for(int j=l[u];j<=r[u];j++){
			kk[j]=u;
		}
	}
	int ggs=0,uu=0;
	for(int i=1;i<=n;i++){
		uu=uu*10+kk[i];
		ggs+=kk[i];
	}
	if(!vv[uu]){
		ans=(ans+po[ggs])%mod;
		vv[uu]=1;
	}
}
void dff1(int x){
	if(x==n+1){
		gg();
		return;
	}
	for(int i=1;i<=n;i++){
		if(!vis[i]){
			vis[i]=1;
			vs[x]=i;
			dff1(x+1);
			vis[i]=0;
		}
	}
}
void df(int x){
	if(x==n+1){
		dff1(1);
		return;
	}
	l[x]=x+1;
	r[x]=x;
	df(x+1);
	for(int i=1;i<=x;i++){
		for(int j=x;j<=n;j++){
			l[x]=i;
			r[x]=j;
			df(x+1);
		}
	}
}
void ff1(){
	scanf("%d",&t);
	while(t--){
		scanf("%d%lld",&n,&p);
		for(int i=1;i<=n;i++){
			scanf("%d",&a[i]);
		}
		po[0]=1;
		for(int i=1;i<=n*n;i++){
			po[i]=po[i-1]*p%mod;
		}
		ans=0;
		memset(vv,0,sizeof(vv));
		df(1);
		printf("%lld\n",ans);
	}
}
unsigned long long f[120][10300];
void ff2(){
	f[1][0]=f[1][1]=1;
	for(int i=2;i<=100;i++){
		for(int j=i-1;j>=1;j--){
			for(int z=0;z<=j*j;z++){
				f[i][z+(i-j)*i]=(f[i][z+(i-j)*i]+f[j][z])%mod;
			}
		}
		for(int z=0;z<=(i-1)*(i-1);z++)f[i][z]=(f[i][z]+f[i-1][z])%mod;
		f[i][i*i]=1;
	}
	scanf("%d",&t);
	unsigned long long po;
	while(t--){
		scanf("%d%lld",&n,&p);
		for(int i=1;i<=n;i++){
			scanf("%d",&a[i]);
		}
		ans=0;
		po=1;
		for(int i=0;i<=n*n;i++){
			ans=(ans+f[n][i]*po);
			po=po*p%mod;
		}
		printf("%llu\n",ans);
	}
}
void ff3(){
	f[1][1]=1;
	for(int i=2;i<=100;i++){
		for(int j=i-1;j>=1;j--){
			for(int z=0;z<=j*j;z++){
				f[i][z+(i-j)*i]=(f[i][z+(i-j)*i]+f[j][z])%mod;
			}
		}
		f[i][i*i]=1;
	}
	scanf("%d",&t);
	unsigned long long po;
	while(t--){
		scanf("%d%lld",&n,&p);
		for(int i=1;i<=n;i++){
			scanf("%d",&a[i]);
		}
		ans=0;
		po=1;
		for(int i=0;i<=n*n;i++){
			ans=(ans+f[n][i]*po);
			po=po*p%mod;
		}
		printf("%llu\n",ans);
	}
}
int main()
{
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	int c;
	scanf("%d",&c);
	if(c<=2){
		ff1();
		return 0;
	}
	if(c==3){
		ff3();
		return 0;
	}
	ff2();
	return 0;
}
