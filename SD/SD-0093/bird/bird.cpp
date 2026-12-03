#include<iostream>
#include<cstdio>
#include<algorithm>
#include<cmath>
#include<vector>
#include<map>
#include<string>
#include<cstring>
using namespace std;
#define ll long long
#define FOR(i,a,b) for(int i=(a);i<=(b);++i)
#define RFOR(i,a,b) for(int i=(a);i>=(b);--i)
#define rop(i,a,b) for(int i=(a);i<(b);++i)
int iread(){int x=0,y=1;char c=getchar();while(c<'0'||c>'9'){if(c=='-') y=-1;c=getchar();}while('0'<=c&&c<='9'){x=(x<<3)+(x<<1)+(c^'0');c=getchar();}return x*y;}
ll lread(){ll x=0,y=1;char c=getchar();while(c<'0'||c>'9'){if(c=='-') y=-1;c=getchar();}while('0'<=c&&c<='9'){x=(x<<3)+(x<<1)+(c^'0');c=getchar();}return x*y;}
const int N=5005;
struct node{
	int x,l,r;
}cg[N];
int tot;
int c,t;
int n,p;
int a[N];
int cc[N];
const int mod=1e9+7;
int b[N];
int vis[N];
map<int,int> ma;
ll an;
void pan(int up){
	FOR(i,1,n) cc[i]=a[i];
	FOR(i,1,up){
		int x=b[i];
		FOR(k,cg[x].l,cg[x].r){
			cc[k]=cg[x].x;
		}
	}
	int s=0;
	FOR(i,1,n){
		s+=cc[i];
	}
	int ss=0;
	FOR(i,1,n) ss=ss*10+cc[i];
	if(!ma[ss]){
		an+=pow(p,s);
		an%=mod;
		ma[ss]=1;
	}
}
void dfs(int x){
	pan(x-1);
	if(x>tot){
		return ;
	}
	FOR(i,1,tot){
		if(!vis[i]){
			b[x]=i;
			vis[i]=1;
			dfs(x+1);
			vis[i]=0;
		}
	}
}
int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	c=iread();
	t=iread();
	while(t--){
		
	n=iread();
	p=iread();
	FOR(i,1,n) a[i]=iread();
	tot=0;
	FOR(x,1,n){
		FOR(l,1,x){
			FOR(r,x,n){
				cg[++tot].x=x;
				cg[tot].l=l;
				cg[tot].r=r;
			}
		}
	}
	ma.clear();
	an=0;
	dfs(1);
	printf("%lld\n",an);
		
	}
	return 0;
}

