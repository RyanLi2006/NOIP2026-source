#include<bits/stdc++.h>
using namespace std;
const int N=5005,P=1e9+7;
int n,m,c,ans,a[N],p[N];set<vector<int>>s;
int qpow(int x,int y){
	int v=1;
	for(;y;x=1ll*x*x%P,y>>=1)
		y&1?v=1ll*v*x%P:0;
	return v;
}
void dfs(int x){
	if(x>n){
		vector<int>A(n);int S=0;
		for(int i=1;i<=n;i++) S+=A[i-1]=(p[i]?p[i]:a[i]);
		(ans+=s.count(A)?0:qpow(m,S))%=P;s.insert(A);
		return;
	}
	for(int i=0;i<=n;i++){
		bool f=0;p[x]=i;
		if(p[x])
			for(int j=1;!f&&j<x;j++) f|=
			(!p[j]||x<=max(j,p[j])&&x>=min(j,p[j]))&&
			j<=max(x,p[x])&&j>=min(x,p[x]);
		else for(int j=1;!f&&j<x;j++) f|=x<=max(j,p[j])&&x>=min(j,p[j]);
		if(!f) dfs(x+1);
	}
}
int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	for(scanf("%d%*d",&c);~scanf("%d%d",&n,&m);){
		for(int i=1;i<=n;scanf("%d",a+i++));
		s={},ans=0,dfs(1),printf("%d\n",ans);
	}
	return 0;
}