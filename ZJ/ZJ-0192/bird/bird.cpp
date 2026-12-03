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
const LL mod=1e9+7;
LL c,T,n,po[10],b[10],vis[1000005];
struct Node{
	int a[10],sum,ha;
};
LL p,ans;
LL poww(LL x,LL y){
	LL num=1;
	while(y){
		if(y&1)num=num*x%mod;
		x=x*x%mod;
		y/=2;
	}
	return num;
}
void bfs(){
	Node x;
	for(int i=0;i<n;i++){
		x.a[i]=b[i];
		x.ha+=po[i]*b[i];
		x.sum+=b[i];
	}
	queue<Node>q;
	vis[x.ha]=1;
	q.push(x);
	while(!q.empty()){
		Node xx=q.front();
		ans=(ans+poww(p,xx.sum))%mod;
		q.pop();
		for(int i=0;i<n;i++){
			for(int j=i;j<n;j++){
				for(int k=i;k<=j;k++){
					Node y=xx;
					for(int ii=i;ii<=j;ii++){
						y.ha=y.ha+(k+1-y.a[ii])*po[ii];
						y.sum+=k+1-y.a[ii];
						y.a[ii]=k+1;
					}
					if(!vis[y.ha]){
						q.push(y);
						vis[y.ha]=1;
					}
				}
			}
		}
	}
}
signed main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	c=read();T=read();
	po[0]=1;
	for(int i=1;i<=6;i++)po[i]=po[i-1]*10;
	while(T--){
		n=read();p=read();
		ans=0;
		memset(vis,0,sizeof(vis));
		for(int i=0;i<n;i++)b[i]=read();
		bfs();
		write(ans*poww(p,mod-2)%mod);
		putchar('\n');
	}
	return 0;
}