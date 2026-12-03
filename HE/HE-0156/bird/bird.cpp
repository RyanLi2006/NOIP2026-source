#include<bits/stdc++.h>
using namespace std;
#define ll long long
const ll mod=1e9+7;
ll c,t;
ll n,p;
ll a[5004];
int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	scanf("%lld%lld",&c,&t);
	while(t--){
		scanf("%lld%lld",&n,&p);
		for(ll i=1;i<=n;i++){
			scanf("%lld",&a[i]);
		}
		if(p==1){
			printf("1\n");
			continue;
		}
		for(ll i=1;i<=n;i++){
			a[i]=0;
		}
	}
}
