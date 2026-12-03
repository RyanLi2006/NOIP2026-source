#include<bits/stdc++.h>
using namespace std;
long long a,b,c,t,ans;
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c>>t;
	while(t--){
		cin>>a>>b,ans=1000000000000000000;
		if(a>b) swap(a,b);
		if(0<=c&&c<=9){
			for(int i=0;i<=b;i++)
				ans=min(ans,(a+i)*(b+i)/__gcd(a+i,b+i));
			cout<<ans<<endl;
		}
		else if(10<=c&&c<=12) cout<<a*b<<endl;
		else if(13<=c&&c<=15){
			for(int i=0;i<=b-a;i++)
				ans=min(ans,(a+i)*(b+i)/__gcd(a+i,b+i));
			cout<<ans<<endl;
		}
		else if(16<=c&&c<=18){
			
		}
		else{
			
		}
	}
	return 0;
}
