#include<bits/stdc++.h>
#define int long long
using namespace std;
int gcd(int a,int b){return b==0 ? a : gcd(b,a%b);}
int lcm(int a,int b){return a*b/gcd(a,b);}
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int cid,_;scanf("%lld%lld",&cid,&_);
	while(_--){
		int a,b;scanf("%lld%lld",&a,&b);
		if(a>b) swap(a,b);
		int k=b-a;
		int ans=lcm(a,b);
		for(int i=1;i*i<=k;i++){
			int x=a/i*i;
			while(x<a) x+=i;
			ans=min(ans,lcm(x,x+k));
			if(i*i!=k){
				int j=k/i;
				x=a/j*j;
				while(x<a) x+=j;
				ans=min(ans,lcm(x,x+k));
			}
		}
		printf("%lld\n",ans);
	}
	return 0;
}