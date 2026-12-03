#include<bits/stdc++.h>
using namespace std;
using ll=long long;
#define fi first
#define se second
int rd(){
	int num=0,f=1;
	char c=getchar();
	while(c<'0'||c>'9'){
		if(c=='-')f=-1;
		c=getchar();
	}
	while(c>='0'&&c<='9'){
		num=num*10+(c-'0');
		c=getchar();
	}
	return num*f;
}
const int N=2e5+5;
int c,t;
int head[N],to[N<<1],nxt[N<<1],cnt;
void add(int u,int v){
	to[++cnt]=v;
	nxt[cnt]=head[u];
	head[u]=cnt;
	
	to[++cnt]=u;
	nxt[cnt]=head[v];
	head[v]=cnt;
}
int n,q;
int a[N],b[N],pos,posb;
int tr[N];
void solve(){
	n=rd(),q=rd();
	cnt=0;
	memset(head,0,sizeof(head));
	for(int i=1;i<=n;i++){
		a[i]=rd(),b[i]=rd();
		if(a[i]>a[pos])pos=i;
		if(b[i]>b[posb])posb=i;
	}
	sort(b+1,b+n+1);
	for(int i=1,u,v;i<n;i++){
		u=rd(),v=rd();
		add(u,v);
	}
	for(int i=1,w,r;i<=q;i++){
		w=rd(),r=rd();
		if(w>=n)cout<<0<<'\n';
		else{
			cout<<b[w]<<'\n';
		}
	}
}
int main(){
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	c=rd(),t=rd();
	while(t--)solve();
	return 0;
}


