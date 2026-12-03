#include<bits/stdc++.h>
#define int long long
#define ciallo continue
using namespace std;
inline int read(){
	char c=getchar();
	int x=0,f=1;
	while(!isdigit(c)){
		if(c=='-') f*=-1;
		c=getchar();
	}while(isdigit(c)){
		x=x*10+c-48;
		c=getchar();
	}
	return f*x;
}
inline void write(int a){
	if(a<0){
		putchar('-');
		a*=-1;
	}
	if(a>9) write(a/10);
	putchar(48+a%10);
	return;
}
const int N=5e3+10,p=1e9+7;
int c,t,n,q,a[N],b[N],ans;
int ip[N];
inline int qp(int head){
	while(head>=p-1) head-=p-1;
	int res=1,base=q;
	while(head){
		if(head&1) res=(res*base)%p;
		base=(base*base)%p;
		head>>=1;
	}
	return res;
}
inline bool chk(){
	for(int i=1;i<=n;i++){
		if(b[i]==i||b[i]==a[i]) ip[i]=-1;
		else ip[i]=a[i];
	}
	for(int i=1;i<=n;i++){
		if(ip[i]==-1) ciallo;
		if(ip[ip[i]]!=-1){
			if(ip[i]<i){
				if(ip[i-1]!=-1&&ip[i-1]>i) return false;
			}else if(ip[i]>i){
				if(ip[i+1]!=-1&&ip[i+1]<i) return false;
			}
		}
	}
	return true;
}
inline void dfs(int depth){
	if(depth>n){
		if(chk()){
			int suv=0;
			for(int i=1;i<=n;i++) suv=(suv+b[i])%p;
			ans=(ans+qp(suv))%p;
		}
		return;
	}
	for(int i=1;i<=n;i++){
		b[depth]=i;
		dfs(depth+1);
		b[depth]=a[depth];
	}
	return;
}
signed main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	c=read();
	t=read();
	while(t--){
		memset(a,0,sizeof a);
		n=read();
		q=read();
		for(int i=1;i<=n;i++) a[i]=read();
		memcpy(b,a,sizeof a);
		ans=0;
		dfs(1);
		cout<<ans<<"\n";
	}
	return 0;
}
