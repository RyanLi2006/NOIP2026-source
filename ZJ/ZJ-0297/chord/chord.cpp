#include<bits/stdc++.h>
#define int long long
using namespace std;
int a,b,d;
void solve(){
	if(a<b)swap(a,b);
	d=a-b;
	int ans=a*b;
	if(d==0){
		ans=a;
	}else{
		for(int i=2;i*i<=d;i++){
			if(d%i!=0)continue;
			int x;
			if(a%i==0)x=0;
			else x=i-(a%i);
			if(ans>(a+x)*(b+x)/i)
				ans=(a+x)*(b+x)/i;
		}
		for(int j=1;j*j<=d;j++){
			if(d%j!=0)continue;
			int i=d/j;
			int x;
			if(a%i==0)x=0;
			else x=i-(a%i);
			if(ans>(a+x)*(b+x)/i)
				ans=(a+x)*(b+x)/i;
		}
	}
	printf("%lld\n",ans);
}
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int c,T;
	scanf("%lld%lld",&c,&T);
	while(T--){
		scanf("%lld%lld",&a,&b);
		solve();
	}
	return 0;
}