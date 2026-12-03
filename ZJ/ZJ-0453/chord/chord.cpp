#include<bits/stdc++.h>
using namespace std;
#define ll long long
const int N=5e5+10;
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int c,T;
	cin>>c>>T;
	if((c>=1&&c<=9)||(c>=13&&c<=15)){
		while(T--){
			ll ans=1e18+10;
			ll a,b;
			cin>>a>>b;
			if(a<b){
				swap(a,b);
			}
			ll cnt=a-b;
			for(int i=0;i<=cnt;i++){
				ans=min(ans,(a+i)*(b+i)/__gcd(a+i,b+i));
			}
			cout<<ans<<'\n';
		}
	}else if(c>=10&&c<=12){
		while(T--){
			ll a,b;
			cin>>a>>b;
			cout<<a*b<<'\n';
		}
	}else{
		while(T--){
			ll ans=1e18+10;
			ll a,b;
			cin>>a>>b;
			if(a<b){
				swap(a,b);
			}
			if(a==b){
				cout<<a<<'\n';
				continue;
			}
			if(a==b+1){
				cout<<a*b<<'\n';
				continue;
			}
			ll cnt=a-b;
			for(int i=0;i<=N;i++){
				ans=min(ans,(a+i)*(b+i)/__gcd(a+i,b+i));
			}
			cout<<ans<<'\n';
		}
	}
	return 0;
}
