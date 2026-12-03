#include<bits/stdc++.h>
#define ll long long
using namespace std;
int c,t;
int p[100000],cp[100000],tp;
ll a,b,ans;
void dfs(int step,ll x){
	if(step==tp+1){
		if(a%x==0){
			ans=min(ans,(a/x)*(b/x)*x);
		}
		else{
			ans=min(ans,(a/x+1)*(b/x+1)*x);
		}
		return;
	}
	dfs(step+1,x);
	for(int i=1;i<=cp[step];i++){
		x=x*p[step];
		dfs(step+1,x);
	}
}
int main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	scanf("%d%d",&c,&t);
	while(t--){
		scanf("%lld%lld",&a,&b);
		if(a==b){
			printf("%lld\n",a);
			continue;
		}
		if(a>b)swap(a,b);
		ll c=b-a;
		tp=0;
		for(int i=2;i*i<=c;i++){
			if(c%i==0){
				p[++tp]=i;
				cp[tp]=0;
				while(c%i==0){
					c/=i;
					cp[tp]++;
				}
			}
		}
		if(c!=1){
			p[++tp]=c;
			cp[tp]=1;
		}
		ans=1ll*a*b;
		dfs(1,1ll);
		printf("%lld\n",ans);
	}
	return 0;
}
