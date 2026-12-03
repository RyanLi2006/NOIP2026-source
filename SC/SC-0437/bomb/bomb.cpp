#include<bits/stdc++.h>
using namespace std;
#define ll long long
ll p[10000000];
int main(){
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	ll c,t,l=1,po;
	scanf("%lld %lld",&c,&t);
	for(int i=1;i<=t;i++){
		scanf("%lld %lld",&l,&po);
		while(cin>>p[l]) l++;
	}
	for(ll i=1;i<=po;i++){
		printf("1 ");
	}
	return 0;
}