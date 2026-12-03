#include<bits/stdc++.h>
using namespace std;
#define LL long long
LL read(){
	LL f=1,x=0;char ch=getchar();
	while(ch<'0'||ch>'9'){if(ch=='-')f=-1;ch=getchar();}
	while(ch>='0'&&ch<='9'){x=x*10+ch-'0';ch=getchar();}
	return x*f;
}
void write(LL x){
	if(x<10){putchar(x+'0');return;}
	write(x/10);
	putchar(x%10+'0');
}
const LL inf=1e18,N=5e4;
int c,T,p[50005],vis[50005],tmp,num;
LL n,m,ans,sum[50005][2];
void shai(){
	for(int i=2;i<=N;i++){
		if(!vis[i]){
			p[++tmp]=i;
		}
		int j=1;
		while(j<=tmp&&i*p[j]<=N){
			vis[i*p[j]]=1;
			if(!(i%p[j]))break;
			j++;
		}
	}
}
void get(LL x){
	num=0;
	for(int i=1;i<=tmp;i++){
		if(x%p[i]==0){
			sum[++num][0]=p[i];
			sum[num][1]=0;
			while(x%p[i]==0){
				sum[num][1]++;
				x/=p[i];
			}
		}
	}
	if(x>1){
		sum[++num][0]=x;
		sum[num][1]=1;
	}
	return;
}
void dfs(int d,LL x){
	if(d>num){
		LL c=(n-1)/x+1;
		ans=min(ans,c*(m-n+c*x));
		return;
	}
	for(int i=0;i<=sum[d][1];i++){
		dfs(d+1,x);
		x*=sum[d][0];
	}
}
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	c=read();T=read();
	shai();
	while(T--){
		n=read();m=read();
		ans=inf;
		if(n>m)swap(n,m);
		if(n==m){
			write(n);
			putchar('\n');
			continue;
		}
		if(n==m-1){
			write(n*m);
			putchar('\n');
			continue;
		}
		get(m-n);
		dfs(1,1);
		write(ans);
		putchar('\n');
	}
	return 0;
}