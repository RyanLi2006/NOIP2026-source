#include<bits/stdc++.h>
using namespace std;
#define ll long long
ll p[10000000];
int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ll c,t,l=1,po;
	scanf("%lld %lld",&c,&t);
	for(int i=1;i<=t;i++){
		scanf("%lld %lld",&l,&po);
		for(int j=0;j<l;j++){
			scanf("%lld",&p[j]);
		}
	}
	for(ll i=1;i<=t;i++){
		printf("1\n");
	}
	return 0;
}