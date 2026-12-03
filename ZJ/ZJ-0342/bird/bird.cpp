#include<bits/stdc++.h>
#define ll long long
using namespace std;
const int mod=1e9+7,N=5e3+10;
ll c,t,n,p,a[N];
ll quick_pow(ll d,ll u){
	if(u==0)return 1;
	ll ha=quick_pow(d,u/2)%mod;
	if(u%2==0)return (ha*ha)%mod;
	else return ((ha*ha)%mod)*d%mod;
}
int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	scanf("%d%d",&c,&t);
	while(t--){
		scanf("%d%d",&n,&p);
		for(int i=1;i<=n;i++){
			scanf("%d",&a[i]);
		}
		printf("%d/n",quick_pow(n+1,n)/2);
	}
	return 0;
}