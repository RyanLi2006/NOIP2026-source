#include<bits/stdc++.h>
using namespace std;

typedef long long ll;
const int N=5005,mod=1e9+7;

int c,T;
int n,p;
int a[N],sum[N];
ll ans,now;

ll quick(ll a,ll b){
	if(a==1||a==0) return 1;
	ll tem=a,an=1;
	while(b){
		if(b&1){
			an*=tem;
			an%=mod;
		}
		b>>=1;
		tem*=tem;
	} 
	return an;
}

void dfs(int x,int l, int r){
	bool flag;
	while(l>=1){
		r=x;
		while(r<=n){
			flag=0;
			for(int i=l;i<=r;i++){
				if(a[i]!=x){
					flag=1;break;
				}
			}
			if(!flag){
				r++;continue;
			}
			now=sum[n]-(sum[r]-sum[l-1])+(r-l+1)*x;
			ans=ans+quick(p,now);
			ans%=mod; 
			r++;
		}
		l--;
	}
}

void work(){
	ans+=quick(p,sum[n]);
	ans%=mod;
	for(int i=1;i<=n;i++){
		dfs(i,i,i);
		
//		printf("%d  %lld \n\n",i,ans);
	}
//	dfs(1,1,1);
}

int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);

//	printf("%lld\n\n",quick(2,10));

	scanf("%d%d",&c,&T);
	while(T--){
		
		scanf("%d%d",&n,&p);
		for(int i=1;i<=n;i++){
			scanf("%d",&a[i]);
			sum[i]=sum[i-1]+a[i];
		}
		ans=0;
		
		work();
		
		printf("%lld\n",ans%mod);
	} 
	
	
	return 0;
} 
