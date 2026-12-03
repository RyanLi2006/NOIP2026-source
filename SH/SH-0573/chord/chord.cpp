#include<bits/stdc++.h>
using namespace std;
long long c,t,a,b;
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c>>t;
	while(t--){
		cin>>a>>b;
		if(a==b)cout<<a<<'\n';
		else if(c>=16&&c<=18){
			if(a>b)swap(a,b);
			cout<<min(a*b,(b-1)/(b-a)*((2*b-a-1)/(b-a))*(b-a))<<'\n';
		}
		else{
			if(a>b)swap(a,b);
			long long ans=a*b;
			for(int i=2;i<=b-a;i++)
				if((b-a)%i==0)ans=min(ans,(a+i-1)/i*((b+i-1)/i)*i);
			cout<<ans<<'\n';
		}
	}
	return 0;
}
