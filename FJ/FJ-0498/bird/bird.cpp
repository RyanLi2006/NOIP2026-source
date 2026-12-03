#include<bits/stdc++.h>
using namespace std;
long long id,T,n,p,x,ans,v[1000005],a[1000005],po[1000005],mod=1e9+7;
void dfs(long long x){
	long long b[20],xx=x,yy,ss=0;
	v[x]=1;
	for(int i=n;i;i--)b[i]=xx%(n+1),ss+=b[i],xx/=n+1;
	ans=(ans+po[ss])%mod;
	for(int i=1;i<=n;i++)
	    for(int j=i;j<=n;j++){
	    	for(int k=i;k<=j;k++){
	    		yy=0;
	    		for(int l=1;l<=n;l++)yy=yy*(n+1)+(i<=l&&l<=j?k:b[l]);
	    		if(!v[yy])dfs(yy);
			}
		}
}
long long read(){
	long long ans=0;
	char c=0;
	bool f=0;
	while(c<'0'||c>'9')c=getchar(),f|=(c=='-');
	while(c>='0'&&c<='9')ans=ans*10+c-'0',c=getchar();
	return f?-ans:ans;
}
void write(long long x){
	if(x>9)write(x/10);
	putchar(x%10+'0');
}
int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	id=read(),T=read();
	while(T--){
		n=read(),p=read(),x=ans=0,po[0]=1,memset(v,0,sizeof(v));
		for(int i=1;i<=n;i++)a[i]=read(),x=x*(n+1)+a[i];
		for(int i=1;i<=n*n;i++)po[i]=po[i-1]*p%mod;
		dfs(x),write(ans),putchar('\n');
	}
	return 0;
}

