#include<bits/stdc++.h>
#define int long long
using namespace std;
int rd(){
	int x=0;bool f=0;char ch=getchar();
	while(ch<'0'||ch>'9')f|=ch=='-',ch=getchar();
	do{x=(x<<3)+(x<<1)+(ch^48),ch=getchar();}while(ch>='0'&&ch<='9');
	return f?-x:x;
}
int C,T,n,p,a[5001],mod=1e9+7;
int pw(int x,int y){
	int z=1;
	while(y){
		if(y&1)(z*=x)%=mod;
		(x*=x)%=mod,y>>=1;
	}
	return z;
}
int dfs(int x,int y,int s){
	if(x>n)return pw(p,s);
	int z=0;
	for(int i=0;i<=n-y;i++)(z+=dfs(x+1,y+i,s+i*x))%=mod;
	return z;
}
signed main(){
	freopen("bird.in","r",stdin),freopen("bird.out","w",stdout);
	C=rd(),T=rd();
	while(T--){
		n=rd(),p=rd();
		for(int i=1;i<=n;i++)a[i]=rd();
		printf("%lld\n",dfs(1,0,0));
	}
	return 0;
}
