#include<bits/stdc++.h>
using namespace std;
#define ll long long
ll ans,a,b,c,ti;
ll check(int x){
	if(a%x==0) return a*b/x;
	ti=(a/x+1)*x-a;
	return (a+ti)*(b+ti)/x; 
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int cid,T;scanf("%d %d",&cid,&T);
	while(T--){
		scanf("%lld %lld",&a,&b);
		ans=1e18+5;
		if(a>b) swap(a,b); c=b-a;
		for(int i=1;1ll*i*i<=c;i++){
			if(c%i==0){
				ans=min(ans,check(i));
				ans=min(ans,check(c/i));
			}
		}
		if(a==b) ans=a;
		printf("%lld\n",ans);
	}
}