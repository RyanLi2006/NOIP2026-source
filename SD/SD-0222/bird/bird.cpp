#include<bits/stdc++.h>
using namespace std;
long long read(){
	long long f=1,x=0;
	char c=getchar();
	while(c>'9'||c<'0'){
		if(c=='-') f=-1;
		c=getchar();
	}
	while(c>='0'&&c<='9'){
		x=(x<<3)+(x<<1)+c-'0';
		c=getchar();
	}
	return f*x;
}
#define rd read()
const int N=5e3+10;
int a[N];
const int mod=1e9+7;
long long power(long long a,long long b){
	long long ans=1;
	while(b){
		if(b&1) ans=(ans*a)%mod;
		a=(a*a)%mod;
		b>>=1;
	}
	return ans%mod;
}
int b[N];
long long Sna=0;
void dfs(int i,int k,int n,int p){
	b[i]=k;
	if(a[i]!=0&&b[i]==0) return;
	if(i==n){
		int S=0;
		for(int i=1;i<=n;i++){
			S+=b[i];
			if(b[b[i]]!=b[i]) return;
		}Sna=(Sna+power(p,S))%mod;
//		for(int i=1;i<=n;i++){
//			cout<<b[i]<<' ';
//		}cout<<'\n';
		return;
	}
	for(int j=0;j<=n;j++){
		dfs(i+1,j,n,p);
	}
}
signed main(){
	freopen("bird.in","r","stdin");
	freopen("bird.out","w","stdout");
	int c=rd,t=rd;
	while(t--){
		int n=rd,p=rd;
		for(int i=1;i<=n;i++){
			a[i]=rd;
		}
		if(n<=6){
			dfs(0,0,n,p);
			cout<<Sna<<'\n';
		}
	}
	return 0;
}
//I can't get any sub
//luogu id 615166
/*
ennnnnn----
daladudadaladuludu
beng ba beng ba beng ba beng ba ohhhh
chuang wai de tian qi
jiu xiang shi
ni duo bian de biao qing
xia yu le
yu pei wo ku qi--
kan bu qing
wo ye bu xiang kan qing
li kai ni wo an jing de chou li
bu ren jie xiao de ju qing
wo de lei liu zai xin di



xue hui fang qi

AFO
-----
*/
