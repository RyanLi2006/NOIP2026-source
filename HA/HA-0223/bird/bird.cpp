#include<bits/stdc++.h>
#define ll long long
#define mod (ll)1e9+7
#define maxn 5005
using namespace std;
int c,T;
int n;
ll p;
int a[maxn];
auto qpow=[](ll a,ll b,ll p)->ll{
	ll res=1;
	while(b){
		if(b&1) res=res*a%p;
		a=a*a%p;
		b>>=1;
	}
	return res;
};
int main(void){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	scanf("%d%d",&c,&T);
	while(T--){
		scanf("%d%lld",&n,&p);
		memset(a,0,sizeof a);
		for(int i=1;i<=n;i++) scanf("%d",a+i);
	}
	return 0;
}
