#include<bits/stdc++.h>
using namespace std;
#define ll long long
const ll maxn=5e5+10;
ll c,t,n,q,b,y,r;
ll a[maxn],x[maxn];
void Sol(){
	ll now=y,fight=0,Time=r,battle=b;
	bool derection=0;
	for(int i=1;i<=n;++i){
		if(x[i]>now){
			fight=i;
			break;
		}  
	}
	while(fight!=0){
		ll s=abs(x[fight]-now);
		if(Time<s) break;
		Time-=s;
		now=x[fight];
		if(battle>=a[fight]){
			battle+=a[fight];
			if(!derection) fight++;
			else fight--;
		}
		else{
			derection=!derection;
			if(!derection){
				if(a[fight+1]>battle) break;
				fight++;
			} 
			else{
				if(a[fight-1]>battle) break;
				fight--;
			}
		}
	}
	printf("%lld ",battle);
}
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	scanf("%lld%lld",&c,&t);
	while(t--){
		scanf("%lld%lld",&n,&q);
		for(int i=1;i<=n;++i) scanf("%lld",&a[i]);
		for(int i=1;i<=n;++i) scanf("%lld",&x[i]);
		for(int i=1;i<=q;++i){
			scanf("%lld%lld%lld",&b,&y,&r);
			Sol();
			printf("\n");
		}
	}
	return 0;
}