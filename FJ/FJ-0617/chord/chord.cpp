#include<bits/stdc++.h>
using namespace std;
long long c,t,a,b;
long long gcd(long long x,long long y){
	return (y==0?x:gcd(y,x%y));
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
	cin>>c>>t;
	while(t--){
		cin>>a>>b;
		if(a>b)swap(a,b);
		if(b-a==1){
			cout<<a*b<<endl;
			continue;
		}
		if(b%a==0){
			cout<<b<<endl;
			continue;
		}
		if(c>=16&&c<=18){
			long long d=b-a,e=b-a;
			bool bo=false;
			while(e<a){
				e*=2;
				bo=true;
			}
			if(bo)e/=2;
			while(e<a)e+=d;
			b+=e-a;
			a=e;
			cout<<a/gcd(a,b)*b<<endl;
			continue;
		}
		long long ans=999999999000000000;
		for(long long i=1;i<=b;i++){
			long long now=(a+i)/gcd(a+i,b+i)*(b+i);
			if(now<ans)ans=now;
		}
		cout<<ans<<endl;
	}
	return 0;
}
