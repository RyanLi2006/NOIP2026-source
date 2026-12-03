#include<bits/stdc++.h>
#define int long long
using namespace std;
int c,t;
int a,b;
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	scanf("%lld",&c);
	scanf("%lld",&t);
	while(t--){
		scanf("%lld%lld",&a,&b);
		if(a<b)swap(a,b);
		int d=a-b;
		if(d==0){
			cout<<a<<endl;
			continue;
		}
		int ans=LLONG_MAX;
		for(int i=1;i*i<=d;i++){
			if(d%i!=0)continue;
			int g=i;
			int k=(b-1)/g+1;
			int x=k*g-b;
			int tmp=(a*b+(a+b)*x+x*x)/g;
			ans=min(ans,tmp);
			if(i*i==d)continue;
			g=d/i;
			k=(b-1)/g+1;
			x=k*g-b;
			tmp=(a*b+(a+b)*x+x*x)/g;
			ans=min(ans,tmp);
		}
		cout<<ans<<endl;
	}
	return 0;
}
