#include<bits/stdc++.h>
using namespace std;
#define int long long
int gcd(int a,int b){
	if(a==1||b==1){
		return 1;
	}
	if(a==0||b==0){
		return max(a,b);
	}
	if(a<b){
		swap(a,b);
	}
	return gcd(a-b,b);
} 
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int op,Q;
	cin>>op>>Q;
	while(Q--){
		int a,b;
		scanf("%lld%lld",&a,&b);
		int kl=abs(a-b);
		if(op>=16&&op<=18){
			if(a<b)swap(a,b);
			int p=abs(a-b);
			int x=ceil(1.0*a/p);
			x*=p;
			x-=a;
			int ans=(a+x)*(b+x)/(__gcd(p,a+x));
			cout<<ans<<'\n';
			continue;
		}
		if(kl==1){
			cout<<a*b<<'\n';
			continue;
		}
		if(kl==0){
			cout<<a<<'\n';
			continue;
		}
		int ans=1e18;
		int ls=0;
		for(int i=0;i<=7e4;i++){
			int opo=ans;
			ans=min(ans,(a+i)*(b+i)/(__gcd(a+i,b+i)));
			if(ans!=opo){
				ls=i;
			}
		}
		printf("%lld\n",ans);
	}
	return 0;
}
