#include<bits/stdc++.h>
using namespace std;
#define ll long long 
int a,b;
void work(){
	scanf("%d%d",&a,&b);
	if(a<b) swap(a,b);
	if(a==b){
		printf("%d\n",a);
		return;
	}
	int del=a-b;
	ll ans=1ll*a*b/__gcd(a,b);
	for(int v=1;1ll*v*v<=del;v++){
		if(del%v!=0) continue;
		int x=(v-b%v)%v;
		ans=min(ans,1ll*(a+x)*(b+x)/__gcd(a+x,b+x));
		int o=del/v;
		x=(o-b%o)%o;
		ans=min(ans,1ll*(a+x)*(b+x)/__gcd(a+x,b+x));
	}
	printf("%lld\n",ans);
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int c,_;
	scanf("%d%d",&c,&_);
	while(_--) work();
}
/*
9:25
*/