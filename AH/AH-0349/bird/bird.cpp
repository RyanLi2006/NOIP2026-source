#include <bits/stdc++.h>
using namespace std;
const long long Mod=1e9+7;
long long ans,p;
int n,a[10010],t,c;
void dfs(int num,int now){
	if(num>n){ans+=pow(p,now);return;}
	if(a[num]==0)dfs(num+1,now);
	for(int i=1;i<=n;i++){
		dfs(num+1,i+now);
	}
}
int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	scanf("%d %d",&c,&t);
	while(t--){
		ans=0;
		scanf("%d %lld",&n,&p);
		for(int i=1;i<=n;i++){
			scanf("%d",&a[i]);
		}
		dfs(1,0);
		printf("%lld\n",ans);
	}
	return 0;
}
