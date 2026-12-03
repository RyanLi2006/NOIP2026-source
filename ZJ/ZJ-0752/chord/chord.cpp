#include<bits/stdc++.h>
#define ll long long
using namespace std;
int C,T,a,b;
ll ans;
inline void check(int k){
	int t=(b+k-1)/k;
	ll x=(ll)t*k-b;
	ans=min(ans,(b+x)*(a+x)/k);
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	scanf("%d%d",&C,&T);
	while(T--){
		scanf("%d%d",&a,&b);
		if(a==b){
			printf("%d\n",a);
			continue;
		}
		if(a>b) swap(a,b);
		int d=b-a;
		ans=4e18;
		for(int i=1;i*i<=d;++i){
			if(d%i==0){
				check(i);
				if(i*i!=d) check(d/i);
			}
		}
		printf("%lld\n",ans);
	}
}