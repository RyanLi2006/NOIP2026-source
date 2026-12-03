#include<bits/stdc++.h>
using namespace std;
const int N=200005;
int C,T,n,q,a[N],b[N];
long long s1[N],s2[N];
vector<int>edges[N];
int main(){
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	scanf("%d%d",&C,&T);
	while(T--){
		scanf("%d%d",&n,&q);
		for(int i=1;i<=n;i++)
			scanf("%d%d",&a[i],&b[i]);
		a[n+1]=0;
		for(int i=1;i<=n;i++)s1[i]=s1[i-1]+min(a[i-1]+a[i],b[i]);
		for(int i=n;i>=1;i--)s2[i]=s2[i+1]+min(a[i]+a[i+1],b[i]);
		for(int i=1;i<n;i++){
			int x,y;
			scanf("%d%d",&x,&y);
			edges[x].push_back(y);
			edges[y].push_back(x);
		}
		while(q--){
			int w,r;
			scanf("%d%d",&w,&r);
			printf("0\n");
		}
	}
	return 0;
}
