#include<bits/stdc++.h>
using namespace std;
void in(int &x){
	x=0;int f=1;char c=getchar();
	while((c<'0'||c>'9')&&c!='-')c=getchar();
	if(c=='-')f=-1,c=getchar();
	while(c>='0'&&c<='9')x=x*10+c-'0',c=getchar();
	x*=f;
}
const int N=505;
const int M=82;
const int mod=1e9+7;
void add(int &x,int y){x+=y;if(x>=mod)x-=mod;}
int id,T;
int n,p,a[N],f[M][M][M*M];
long long w[N*N];
void sub1(){
	/*
	f[i][j][k]->i层,区间推平值j,总和为k的方案数
	*/
	memset(f,0,sizeof(f));
	f[0][0][0]=1;
	int S=n*n;
	for(int i=1;i<=n;i++){
		for(int j=0;j<=i;j++){
			for(int k=0;k<=S;k++){
				add(f[i][j][k],f[i-1][j][k]);
				if(j<i){
					if(j>0)add(f[i][0][k],f[i-1][j][k]);//一段终止
					add(f[i][i][k],f[i-1][j][k]);
				}
			}
		}
		for(int k=0;k<=S;k++){
			int sum=0;
			for(int j=0;j<=i;j++)add(sum,f[i-1][j][k]);
			for(int j=i+1;j<=n;j++){
				add(sum,f[i-1][j][k]);
				add(f[i][j][k],sum);
			}
		}
		for(int j=0;j<=n;j++){
			int w=(j!=0?j:a[i]);
			for(int k=S;k>=0;k--){
				int ss=f[i][j][k];
				if(k+w<=S)add(f[i][j][k+w],f[i][j][k]);
				add(f[i][j][k],mod-ss);
			}
		}
	}
	int ans=0;
	for(int i=0;i<=S;i++){
		for(int j=0;j<=n;j++){
			add(ans,f[n][j][i]*1ll*w[i]%mod);
		}
	}
	printf("%d\n",ans);
}
void sub2(){
	/*
	f[i][j][k]->i层,区间推平值j,总和为k的方案数
	*/
	memset(f,0,sizeof(f));
	f[0][0][0]=1;
	int S=n*n;
	for(int i=1;i<=n;i++){
		for(int j=0;j<=i;j++){
			for(int k=0;k<=S;k++){
				if(j>0)add(f[i][j][k],f[i-1][j][k]);
				if(j<i){
					// if(j>0)add(f[i][0][k],f[i-1][j][k]);//一段终止
					add(f[i][i][k],f[i-1][j][k]);
				}
			}
		}
		for(int k=0;k<=S;k++){
			int sum=0;
			for(int j=0;j<=i;j++)add(sum,f[i-1][j][k]);
			for(int j=i+1;j<=n;j++){
				add(sum,f[i-1][j][k]);
				add(f[i][j][k],sum);
			}
		}
		for(int j=0;j<=n;j++){
			int w=(j!=0?j:a[i]);
			for(int k=S;k>=0;k--){
				int ss=f[i][j][k];
				if(k+w<=S)add(f[i][j][k+w],f[i][j][k]);
				add(f[i][j][k],mod-ss);
			}
		}
	}
	int ans=0;
	for(int i=0;i<=S;i++){
		for(int j=0;j<=n;j++){
			add(ans,f[n][j][i]*1ll*w[i]%mod);
		}
	}
	printf("%d\n",ans);
}
void sub3(){
	/*
	f[i][j][k]->i层,区间推平值j,总和为k的方案数
	*/
	memset(f,0,sizeof(f));
	f[0][0][0]=1;
	int S=n*n;
	for(int i=1;i<=n;i++){
		for(int j=0;j<=i;j++){
			for(int k=0;k<=S;k++){
				if(j!=a[i])add(f[i][j][k],f[i-1][j][k]);
				if(j<i){
					if(j>0)add(f[i][0][k],f[i-1][j][k]);//一段终止
					add(f[i][i][k],f[i-1][j][k]);
				}
			}
		}
		for(int k=0;k<=S;k++){
			int sum=0;
			for(int j=0;j<=i;j++)add(sum,f[i-1][j][k]);
			int ss=sum;
			for(int j=i+1;j<=n;j++){
				add(sum,f[i-1][j][k]);
				add(f[i][j][k],sum);
				if(j==a[i])add(f[i][j][k],mod-ss);
			}
		}
		for(int j=0;j<=n;j++){
			int w=(j!=0?j:a[i]);
			for(int k=S;k>=0;k--){
				int ss=f[i][j][k];
				if(k+w<=S)add(f[i][j][k+w],f[i][j][k]);
				add(f[i][j][k],mod-ss);
			}
		}
	}
	int ans=0;
	for(int i=0;i<=S;i++){
		for(int j=0;j<=n;j++){
			add(ans,f[n][j][i]*1ll*w[i]%mod);
		}
	}
	printf("%d\n",ans);
}
int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	in(id);in(T);
	while(T--){
		in(n);in(p);
		w[0]=1;
		for(int i=1;i<=n*n;i++)w[i]=w[i-1]*p%mod;
		for(int i=1;i<=n;i++)in(a[i]);
		if(id==4||id==5||id==10)sub1();
		else if(id==3)sub2();
		else sub3();
	}
	return 0;
}
/*

*/