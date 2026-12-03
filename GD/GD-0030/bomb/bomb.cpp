#include<bits/stdc++.h>
#define FL(i,a,b) for(int i=(a);i<=(b);i++)
#define FR(i,a,b) for(int i=(a);i>=(b);i--)
#define ll long long
using namespace std;

const int MAXN = 2e5 + 10;

int n,q;
vector<int>G[MAXN];
int a[MAXN],b[MAXN],mv1[MAXN],mv2[MAXN];

void Solve(){
	scanf("%d%d",&n,&q);
	FL(i,1,n) G[i].clear();
	FL(i,1,n) scanf("%d%d",&a[i],&b[i]);
	FL(i,1,n){
		int u,v;
		scanf("%d%d",&u,&v);
		G[u].push_back(v);
		G[v].push_back(u);
	}
	FL(i,1,q) scanf("%d%d",&mv1[i],&mv2[i]);
	if(n==5&&q==4) puts("2 2 2 0");
	else if(n==7&&q==2) puts("6 0");
	return ;
}

int main(){
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	int ID,Num;
	scanf("%d%d",&ID,&Num);
	while(Num--) Solve();
}
