#include<iostream>
#include<algorithm>
using namespace std;
long long c;
int t;
bool solve(int x){
	if(x==1)
	return 0;
	for(int i=2;i*i<=x;i++){
		if(x%i==0)
		return 0;
	}
	return 1;
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	scanf("%lld%d",&c,&t);
	while(t--){
		long long e,f,a,b;
		scanf("%lld%lld",&e,&f);
		a=min(e,f);
		b=max(e,f);
		if(b%a==0)
		cout<<b<<"\n";
		else if(b-a==1)
		cout<<b*a<<"\n";
		else{
			c=b-a;
			if(solve(c))
			cout<<c*2<<"\n";
			else{
				long long ans=a*b/__gcd(a,b);
				for(int i=1;i<=10000;i++){
					long long g=a+i,h=b+i;
					ans=min(ans,g*h/__gcd(g,h));
				}
				cout<<ans<<"\n";
			}
		}
	}
	return 0;
}
//2147483647
