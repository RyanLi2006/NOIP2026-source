#include<bits/stdc++.h>
using namespace std;
#define ll long long
ll gcd(int a,int b){
	return b==0 ? a : gcd(b,a%b);
}
int C,T;

ll a,b;
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>C>>T;
	while(T--){
		cin>>a>>b;
		if(a==b){
			cout<<a<<endl;
			continue;
		}
		ll c=abs(a-b);
		ll ans=a*b/gcd(a,b);
		for(int i=1;i*i<=c;i++){
			if(c%i!=0)continue;
			ll ad=i-(a%i);
			ll a1=a+ad,b1=b+ad;
			ans=min(ans,a1*b1/gcd(a1,b1));
			ad=(c/i)-(a%(c/i));
			a1=a+ad,b1=b+ad;
			ans=min(ans,a1*b1/gcd(a1,b1));
		}
		cout<<ans<<endl;
	}	
	fclose(stdin);
	fclose(stdout);
	return 0;
}
