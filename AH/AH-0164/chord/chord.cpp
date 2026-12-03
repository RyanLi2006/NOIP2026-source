#include<bits/stdc++.h>
#define int long long
using namespace std;
int c,p,t,a,b;
int lcm(int x,int y){
	int g=__gcd(x,y);
	return (x*y)/g;
}
bool isprime(int x){
	if(x<2)return false;
	for(int i=2;i*i<=x;i++)
		if(x%i==0)return false;
	return true;
}
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin.tie(nullptr)->ios::sync_with_stdio(false);
	cin>>c>>t;
	while(t--){
		cin>>a>>b;
		if(a<b)swap(a,b);
		if(a%b==0||a==b){
			cout<<a<<"\n";
			continue;
		}
		int k=a-b;
		if(k==1){
			cout<<a*b<<"\n";
			continue;
		}
		if(k<=10000){
			int ans=LLONG_MAX;
			for(int i=1;i<=1000;i++){
				ans=min(ans,lcm(a,b));
				a++;
				b++;
			}
			cout<<ans<<"\n";
			continue;
		}
		if(isprime(k)){
			while(gcd(a,b)==1)a++,b++;
			cout<<lcm(a,b)<<"\n";
			continue;
		}
		int ans=LLONG_MAX;
		for(int i=1;i<=1000;i++){
			ans=min(ans,lcm(a,b));
			a++;
			b++;
		}
		cout<<ans<<"\n";
	}
	return 0;
}
