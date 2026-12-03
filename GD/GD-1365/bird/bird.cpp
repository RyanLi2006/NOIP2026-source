#include<bits/stdc++.h>
#define ll long long
using namespace std;
const int N=1e5+5,mod=1e9+7;
inline ll read(){
	char ch=getchar();
	ll sum=0,tot=1;
	while(ch<'0'||ch>'9'){
		if(ch=='-')tot=-1;
		ch=getchar();
	}
	while('0'<=ch&&ch<='9'){
		sum=sum*10+ch-'0';
		ch=getchar();
	}
	return sum*tot;
} 
inline void write(ll x){
	if(x<0){
		putchar('-');
		x=-x;
	}
	if(x<10){
		putchar(x+'0');
		return ;
	}
	write(x/10);
	putchar(x%10+'0');
	return ;
}
int C,a[N],f[N],w[N];
ll s[N],q,n;
int b[N],c[N],d[N],m;
bool p[N],P[N];
inline void dfs(int x){
	if(x>m){
		for(int i=1;i<=n;i++)f[i]=a[i];
		for(int i=1;i<=m+1;i++){
			ll tmp=0,ab=1;
			for(int j=1;j<=n;j++){
				tmp+=ab*f[j];
				ab*=4;
			}
			P[tmp]=1;
			for(int j=b[w[i]];j<=c[w[i]];j++)
				f[j]=d[w[i]];
		}
		return ;
	}
	for(int i=1;i<=m;i++){
		if(p[i])continue;
		p[i]=1;f[x]=i;
		dfs(x+1);
		p[i]=0;
	}
	return ;
}
void solve(){
	n=read(),q=read();
	for(int i=1;i<=n;i++)
		a[i]=read(),p[i]=0;
	s[0]=1;
	for(int i=1;i<=100;i++)P[i]=0;
	for(int i=1;i<=n*n;i++)
		s[i]=s[i-1]*q%mod;
	if(n==1){
		m=1;
		b[1]=c[1]=d[1]=1;
	}else if(n==2){
		m=4;
		b[1]=c[1]=d[1]=1;
		b[2]=d[2]=1,c[2]=2;
		b[3]=1,c[3]=d[3]=2;
		b[4]=c[4]=d[4]=2;
	}else if(n==3){
		m=9;
		b[1]=b[2]=b[3]=b[4]=b[5]=b[6]=1;
		b[7]=b[8]=2,b[9]=3;
		c[1]=1,c[2]=c[3]=2;
		c[4]=c[5]=c[6]=c[7]=c[8]=c[9]=3;
		d[1]=d[2]=d[4]=1;
		d[3]=d[5]=d[7]=2;
		d[6]=d[8]=d[9]=3;
	}
	dfs(1);
	ll ans=0;
	for(int i=1;i<=100;i++){
		if(!P[i])continue;
		int A=i%4,B=(i/4)%4,C=(i/16)%4;
		ans+=s[A+B+C];
	}
	printf("%lld\n",ans%mod);
	return ;
}
int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	C=read();
	int T=1;
	T=read();
	while(T--)solve();
	return 0;
}
