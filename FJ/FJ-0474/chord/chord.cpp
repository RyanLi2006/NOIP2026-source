#include <bits/stdc++.h>
using namespace std;
using ll=long long;
int a,b;
ll query(int g){
	int x=(g-b%g)%g;
	return (1ll*a*b+1ll*(a+b)*x+1ll*x*x)/g;
}
void solve(){
	scanf("%d%d",&a,&b);
	if(a==b){
		printf("%d\n",a);
		return;
	}
	if(a<b)
		swap(a,b);
	int d=a-b;
	ll ans=(1ll<<60);
	for(int g=1;g*g<=d;g++){
		if(d%g!=0)
			continue;
		ans=min(ans,query(g));
		ans=min(ans,query(d/g));
//		printf("query(%d)=%lld\n",g,query(g));
//		printf("query(%d)=%lld\n",d/g,query(d/g));
	}
	printf("%lld\n",ans);
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int C,T;
	scanf("%d%d",&C,&T);
	for(;T;T--) solve();
}
/*
0 7
5 11
9 9
8 3
3 8
4 13
999999999 1000000000
398999 1198999

12
9
10
10
18
999999999000000000
1200000

0 4
1 1
1000 1
4 13
999 1000

1
1000
18
999000
*/ 
