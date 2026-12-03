#include<cmath>
#include<cstdio>
#include<iostream>
#include<algorithm>
#define ll long long
#define ull unsigned long long
using namespace std;
ll c,t,a[2];
ull gcd(ll x,ll y){
	if(x%y==0)return y;
	else gcd(y,x%y);
}
ull lcm(ll x,ll y){
	return x/gcd(x,y)*y;
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	scanf("%lld%lld",&c,&t);
	while(t--){
		scanf("%lld%lld",&a[0],&a[1]);
		sort(a,a+1);
		if(c>=1&&c<=9){
			ull ans=999999999000000001,n;
			while(a[1]<=1e4&&a[0]<=1e4){
				n=lcm(a[0],a[1]);
				if(n<ans)ans=n;
				a[0]++;a[1]++;
			}
			cout<<ans<<"\n";
		}
		else if(c>=10&&c<=12)cout<<lcm(a[0],a[1])<<"\n";
		else if(c>=13&&c<=15){
			ull ans=999999999000000001,n;
			for(int i=0;i<=abs(a[1]-a[0]);i++){
				n=lcm(a[0]+i,a[1]+i);
				if(n<ans)ans=n;
			}
			cout<<ans<<"\n";
		}
		else if(c>=16&&c<=18)cout<<abs(a[1]-a[0])*2<<"\n";
		else{
			ull ans=999999999000000001,n;
			for(int i=0;i<=abs(a[1]-a[0]);i++){
				n=lcm(a[0]+i,a[1]+i);
				if(n<ans)ans=n;
			}
			cout<<ans<<"\n";
		}
	}
	return 0;
}
