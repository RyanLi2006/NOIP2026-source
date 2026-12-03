#include<bits/stdc++.h>
#define ll long long
#define maxn (int)2e5+5
using namespace std;
int c,T;
int n,q;
int a[maxn],b[maxn];
int u,v;
int x,hd[maxn],to[maxn*2],ne[maxn*2];
int w,r;
auto add=[](int u,int v)->bool{
	to[x]=v;
	ne[x]=hd[u];
	hd[u]=x;
	x++;
	return true;
};
int main(void){
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	scanf("%d%d",&c,&T);
	while(T--){
		scanf("%d%d",&n,&q);
		memset(a,0,sizeof a);
		memset(b,0,sizeof b);
		memset(hd,0,sizeof hd);
		memset(to,0,sizeof to);
		memset(ne,0,sizeof ne);
		x=1;
		for(int i=1;i<=n;i++) scanf("%d%d",a+i,b+i);
		for(int i=1;i<=n-1;i++){
			scanf("%d%d",&u,&v);
			add(u,v);
			add(v,u);
		}
		while(q--){
			scanf("%d%d",&w,&r);
		}
	}
	return 0;
}
