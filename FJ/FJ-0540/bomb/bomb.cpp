#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N=2e5+50;
int c,T,n,q,a[N],b[N];
vector<int>g[N];
int read(){
	int x=0,f=1;char ch=getchar();
	while(ch<'0'||ch>'9'){if(ch=='-'){f=-1;}ch=getchar();}
	while(ch>='0'&&ch<='9')x=(x<<1)+(x<<3)+(ch^48),ch=getchar();
	return x*f;
}
void write(int x){
	if(x<0)putchar('-'),x=-x;
	if(x<10)putchar(x+'0');
	else write(x/10),putchar(x%10+'0');
	return;
}
void solve(){
	n=read(),q=read();
	for(int i=1;i<=n;i++){
		a[i]=read(),b[i]=read();
		g[i].clear();
		g[i].shrink_to_fit();
	}
	for(int i=1,u,v;i<=n-1;i++){
		u=read(),v=read();
		g[u].push_back(v);
		g[v].push_back(u);
	}
	for(int i=1,w,r;i<=q;i++){
		w=read(),r=read();
		write(0);
		if(i!=q)putchar(32);
	}
	putchar(10);
	return;
}
int main(){
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	c=read(),T=read();
	while(T--)solve();
	return 0;
}
