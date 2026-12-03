#include<bits/stdc++.h>
#define int long long
#define il inline
#define put putchar
using namespace std;
il int rd(){
	int sum=0,p=1;char ch=getchar();
	while(!isdigit(ch)){if(ch=='-')p=-1;ch=getchar();}
	while(isdigit(ch)){sum=sum*10+(ch-'0');ch=getchar();}
	return sum*p;
}
il void wr(int x){
	if(x<0)put('-'),x=-x;
	if(x>9)wr(x/10);
	put(x%10+'0');
}
const int JYAAKIOI=1e18,N=5e5+5,mod=1e9+7;
int testcase,n,pp,a[N],po[N],b[N],c[N],ans,p[N];
il int qpow(int x,int y){
	int res=1;
	while(y){
		if(y&1)res=res*x%mod;
		y>>=1;
		x=x*x%mod;
	}
	return res;
}
il bool ck(){
	for(int i=1;i<=n;++i)b[i]=a[i];
	for(int i=1;i<=n;++i){
		int l=0,r=0;
		for(int j=1;j<=n;++j){
			if(c[j]==p[i]){
				if(!l)l=j;
				r=j;
			}
		}
		if(!l)continue;
		if(l>p[i])l=p[i];
		if(r<p[i])r=p[i];
		for(int j=l;j<=r;++j)b[j]=p[i];
	}
	for(int i=1;i<=n;++i)if(b[i]!=c[i])return 0;
	return 1;
}
il bool chk(){
	for(int i=1;i<=n;++i)p[i]=i;
	do{
		if(ck())return 1;
	}while(next_permutation(p+1,p+1+n));
	return 0;
}
il void dfs(int u,int s){
	if(u>n){
		if(ck()){
			for(int i=1;i<=n;++i)cout<<c[i]<<' ';
			cout<<endl;
			ans=(ans+qpow(pp,s))%mod;
		}
		return;
	}
	for(int i=0;i<=n;++i)c[u]=i,dfs(u+1,s+i);
}
il void jyacanfly(int testid){
	n=rd();pp=rd();
	for(int i=1;i<=n;++i)a[i]=rd();
	ans=0;
	dfs(1,0);
	wr(ans),put('\n');
}
signed main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	testcase=rd();int T=rd();
	for(int _=1;_<=T;++_)jyacanfly(_);
	return 0;
}