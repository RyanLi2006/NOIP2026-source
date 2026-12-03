#include<bits/stdc++.h>
#define ll long long
using namespace std;
ll c,t,a,b,d;
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c>>t;
	while(t--){
		cin>>a>>b;
		if(a<b) swap(a,b);
		d=a-b;
		if(d==0){
			cout<<a<<'\n';
			continue;
		}
		if(d==1){
			cout<<a*b<<'\n';
			continue;
		}
		
		if(d<=10000){
			ll ans=6e18;
			for(int i=0;i<d;i++){
				ans=min(ans,(a+i)/__gcd(a+i,b+i)*(b+i));
			}
			cout<<ans<<'\n';
		}else{
			cout<<min((a+(d-(a%d)))*(b+(d-(b%d)))/d,a*b)<<'\n';
		}
	}
}
//90 
//T19WA
//T20WA;