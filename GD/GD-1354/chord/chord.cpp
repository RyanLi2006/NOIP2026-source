#include<bits/stdc++.h>
#define int long long
using namespace std;
int t,c,n,a,b,ans,x,g;
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c>>t;
	while(t--){
		cin>>a>>b;
		if(a>b)
		swap(a,b);
		g=__gcd(a,b);
		ans=a/g*b/g*g;
		if(b-a==1){
			cout<<a*b<<endl;
			continue;
		}
		else if(b%a==0){
			cout<<b<<endl;
			continue;
		}
		else if(a<=1000&&b<=1000){
			for(int i=1;i<=ans-b;i++){
				a++,b++;
				g=__gcd(a,b);
				ans=min(ans,a/g*b/g*g);
				if(b%a==0)
				break; 
			}
			cout<<ans<<endl;
			continue;
		}
		else{
			t=b-a;
			g=ceil(b*1.0/t)*t;
			while(a%(g/2)==b%(g/2))
			g/=2;
			x=ceil(a*1.0/g)*g;
			a=x;
			x=ceil(b*1.0/g)*g;
			b=x;
			g=__gcd(a,b);
			ans=a/g*b/g*g;
			cout<<ans<<endl;
		}
	}
	return 0;
}
