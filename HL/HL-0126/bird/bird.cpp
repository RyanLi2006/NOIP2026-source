#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N=10,mod=1e9+7;
int n,a[N],vis[7*7*7*7*7*7+100],b[N],p;
int hsh(int a[]){
	int res=0;
	for(int i=1;i<=n;i++) res=res*7+a[i];
	return res;
}
signed main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	int C,T;scanf("%lld%lld",&C,&T);while(T--){
		scanf("%lld%lld",&n,&p);int ans=0;
		memset(vis,0,sizeof(vis));
		for(int i=1;i<=n;i++) scanf("%lld",&a[i]);
		queue<int> q;
		q.push(hsh(a));vis[hsh(a)]=1;
		while(q.size()){
			int x=q.front();q.pop();int sum=0;
			for(int i=n;i>0;i--) a[i]=x%7,x/=7,sum+=a[i];
			int res=1;for(int i=1;i<=sum;i++) res=res*p%mod;
//			cerr<<sum<<" ";
			ans=(ans+res)%mod;
			for(int i=1;i<=n;i++){
				for(int l=1;l<=i;l++){
					for(int r=i;r<=n;r++){
						for(int j=1;j<=n;j++) b[j]=a[j];
						for(int j=l;j<=r;j++) b[j]=i;
						int k=hsh(b);
						if(!vis[k]) vis[k]=1,q.push(k);
					}
				}
			}
		}
//		cerr<<endl;
		printf("%lld\n",ans);
	}
	return 0;
}
