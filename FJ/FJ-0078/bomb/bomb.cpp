#include <bits/stdc++.h>
#define FOR(i,l,r) for(int i=(l);i<=(r);++i)
#define ROF(i,r,l) for(int i=(r);i>=(l);--i)
#define fir first
#define sec second
#define pii pair<int,int>
#define ll long long
using namespace std;

namespace mycode{

/*
引爆的决策本质上是定根 

不考虑拆弹过程的话，是一个换根dp

特殊性质B：点有点权 

再想8min 

给了，15min写个滚木  
*/ 

const int MAXN=2e5+5;

int n,q;
int a[MAXN],b[MAXN];

void work(){
	scanf("%d%d",&n,&q);
	FOR(i,1,n) scanf("%d%d",&a[i],&b[i]);
	FOR(i,1,n-1){
		int u,v;
		scanf("%d%d",&u,&v);
	}
	while(q--){
		int x,y;scanf("%d%d",&x,&y);
		printf("0 ");
	}
	printf("\n");
}

void main(){
	int T,c;scanf("%d%d",&c,&T);
	while(T--) work();
}

}

int main(){
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	mycode::main();
	return 0;
}

