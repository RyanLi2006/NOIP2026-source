#include <bits/stdc++.h>
using namespace std;
#define ll long long
#define pii pair<int,int>
const ll mod=1e9+7;
const int N=5005;
int n,p,a[N],b[N];

int qp(int x,int y){
	int res=1;
	while(y){
		if(y&1) res=1ll*res*x%mod;
		y>>=1; x=1ll*x*x%mod;
	}
	return res;
}
void sol(){
	scanf("%d%d",&n,&p);
	for(int i=1;i<=n;++i) scanf("%d",&a[i]);
	int cnt=1,ans=0;
	for(int i=1;i<=n;++i) b[i]=0,cnt*=(n+1);
	b[n]=-1;
	while(cnt--){
		b[n]++;
		int now=n;
		while(b[now]>n){
			b[now]=0;
			now--;
			b[now]++;
		}
		int flg=1,pf=0,tmp=0;
		int sam=1;
		for(int i=1;i<=n;++i) if(a[i]!=b[i]){
			sam=0; break;
		}
		for(int i=1;i<=n;++i){
			if(a[i]>0 && b[i]==0) flg=0;
			if(b[i]==i) pf=1;
			tmp+=b[i];
		}
		if((flg && pf)|| sam){
			ans=(ans+1ll*qp(p,tmp))%mod;
			for(int i=1;i<=n;++i) printf("%d ",b[i]);
			printf("\n");
		}
	}
	printf("%d\n",ans);
}

int main(){
//	freopen("","r",stdin);
//	freopen("","w",stdout);
int c,T; scanf("%d%d",&c,&T);
while(T--) sol();
	return 0;
}

