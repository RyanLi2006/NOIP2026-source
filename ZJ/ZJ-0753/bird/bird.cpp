#include<bits/stdc++.h>
using namespace std;
const int N=10,P=1e9+7;
typedef long long ll;
int a[N],b[N],n,p;
ll res;
ll calc() {
	int sum=0;
	b[0]=b[n+1]=-1;
	for(int i=1;i<=n;++i){
		for(int j=1;j<i;++j){
			if(b[j]==b[i])continue;
			for(int k=i+1;k<=n;++k){
				if(b[k]==b[i])continue;
				if(b[j]!=b[k] && b[j]!=0 && b[k]!=0)continue;
				int l=i,r=i;
				while(b[l-1]==b[l])--l;
				while(b[r+1]==b[r])++r;
				if(!(l<=b[i] && b[i]<=r))return 0;
			}
		}
	}
	for(int i=1;i<=n;++i){
		printf("%d ",b[i]);
	}
	printf("\n");
	for(int i=1;i<=n;++i){
		sum+=b[i];
	}
	ll ans=1;
	while(sum--)ans=ans*p%P;
	return ans;
}
void dfs(int p) {
	if(p==n+1) {
		res=(res+calc())%P;
		return ;
	}
	for(int i=0; i<=n; ++i) {
		if(i==0 && a[p]!=0)continue;
		b[p]=i;
		dfs(p+1);
	}
}
int main() {
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	int c,t;
	scanf("%d%d",&c,&t);
	while(t--) {
		scanf("%d%d",&n,&p);
		res=0;
		for(int i=1; i<=n; ++i)scanf("%d",&a[i]);
		dfs(1);
		printf("%d\n",res);
	}
	return 0;
}
