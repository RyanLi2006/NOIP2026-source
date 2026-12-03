#include<bits/stdc++.h>
using namespace std;
int C,t,n,q,a,b,f[500010];
vector<int>e[500010];
int main(){
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	scanf("%d%d",&C,&t);
	while(t--){
		scanf("%d%d",&n,&q);
		for(int w=1;w<=n;w++)scanf("%d%d",&a,&b),f[w]=min(a,b);
		sort(f+1,f+n+1);
		for(int w=1;w<n;w++)scanf("%d%d",&a,&b);
		for(int w=1;w<=q;w++)scanf("%d%d",&a,&b),printf("%d\n",f[max(n-a,0)]);
	}
	return 0;
}
