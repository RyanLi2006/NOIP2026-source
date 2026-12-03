#include <bits/stdc++.h>
using namespace std;

const int N=5010,mod=1e9+7;

int c,T,n,p,a[N],mi[N],ans;
map<int,bool> mp;

void dfs(){
	int hs=0,sum=0;
	for(int i=1;i<=n;i++) hs=hs*7+a[i],sum+=a[i];
	if(mp.count(hs)) return;
	mp[hs]=true;
	ans=(ans+mi[sum])%mod;
	int t[7];
	for(int i=1;i<=n;i++) t[i]=a[i];
	for(int l=1;l<=n;l++)
		for(int r=l;r<=n;r++)
			for(int x=l;x<=r;x++){
				for(int i=l;i<=r;i++) a[i]=x;
				dfs();
				for(int i=l;i<=r;i++) a[i]=t[i];
			}
}

int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	scanf("%d%d",&c,&T);
	while(T--){
		scanf("%d%d",&n,&p);
		for(int i=1;i<=n;i++)
			scanf("%d",&a[i]);
		mi[0]=1;
		for(int i=1;i<100;i++) mi[i]=1ll*mi[i-1]*p%mod;
		mp.clear();
		ans=0;
		dfs();
		printf("%d\n",ans);
	}
	return 0;
}
