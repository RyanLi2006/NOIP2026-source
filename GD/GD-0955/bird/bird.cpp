#include<bits/stdc++.h>
#define ll long long
#define N 5009
using namespace std;int c1,t,n,p,a[N],b[N],v[N];
ll p1=1e9+7,c[N*N],ans;
void dfs(int x){
	if(x>n){
		int i=1;ll sum=0;for(i=1;i<=n;i++)v[i]=0;
		for(i=1;i<=n;i++)if(a[i]!=b[i])for(int j=min(b[i],i);j<=max(b[i],i);++j)v[j]=1;
		for(i=1;i<=n;sum+=b[i++]){
			if(!b[i]&&v[i])break;
			if(v[i]&&b[i]<i){
				int op=0;
				for(int j=b[i];j<i;j++)if(b[j]>=i)op=1;
				if(op)break;
			}
		}if(i>n)(ans+=c[sum])%=p1;
		return;
	}for(int i=0;i<=n;i++)b[x]=i,dfs(x+1);
}int main(){
	freopen("bird.in","r",stdin);freopen("bird.out","w",stdout);
	scanf("%d%d",&c1,&t);
	while(t--){
		scanf("%d%d",&n,&p);c[0]=1;ans=0;
		for(ll i=1;i<=n*n;i++)c[i]=(c[i-1]*p)%p1;
		for(int i=1;i<=n;i++)scanf("%d",&a[i]);
		dfs(1);printf("%d\n",ans);
	}
	return 0;
}
