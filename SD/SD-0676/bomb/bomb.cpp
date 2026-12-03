#include<bits/stdc++.h>
#define ll long long
#define up(_i,_l,_r) for(auto _i=(_l);_i<=(_r);_i++)
#define dn(_i,_r,_l) for(auto _i=(_r);_i>=(_l);_i--)
#define _ fprintf(stderr,"[Line %04d] ",__LINE__)
#define pf(...) do{_;printf(__VA_ARGS__);}while(0);
using namespace std;
const int N=2e5+5,M=2e5+5;
const int mod=1e9+7,inf=1e9;
int n,q; 
int a[N],b[N],maxn[N];
vector<int> G[N];
void Main(){
	scanf("%d%d",&n,&q);
	up(i,1,n) scanf("%d%d",a+i,b+i);
	up(i,1,n-1){
		int u,v;scanf("%d%d",&u,&v);
		G[u].push_back(v);
		G[v].push_back(u);
	}
	sort(b+1,b+n+1);
	up(i,1,n) maxn[i]=max(maxn[i-1],b[i]);
	while(q--){
		int w,r;scanf("%d%d",&w,&r);
		printf("%d\n",maxn[max(n-w,0)]);
	}
}
/*

*/
signed main(){
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	signed C,T=1;
	scanf("%d%d",&C,&T);
	up(i,1,T) Main();
	return 0;
}

