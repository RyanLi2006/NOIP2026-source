#include<iostream>
#include<cmath>
#define ll long long
using namespace std;

int c,t;

ll gcd(ll a ,ll b){
	if(b==0)return a;
	else return gcd(b,a%b);
}

int main(){
	ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c>>t;
	while(t--){
		ll a,b;
		cin>>a>>b;
		if(a<b){
			ll tmp=a;
			a=b;
			b=tmp;
		}
		if(a==b){
			cout<<a<<'\n';
			continue;
		}
		else if(abs(a-b)==1){
			cout<<a*b<<'\n';
			continue;
		}else if(a%b==0){
			cout<<a<<'\n';
			continue;
		}
		ll nowgcd=gcd(a,b);
		ll ans=(a/nowgcd)*b;
		int bcnt=b+1;
		bool pflag=0;
		for(int i=1;i<=1000000;i++){
			ll apow=a/bcnt;
			apow++;
			if(apow==1)break;
			if(apow*bcnt-a==bcnt-b){
//				cout<<apow*bcnt<<'\n';
				ans=min(ans,apow*bcnt);
			}
			
			if(apow*bcnt>=ans)break;
			nowgcd=gcd(a+bcnt-b,bcnt);
			ans=min(ans,(a+bcnt-b)/nowgcd*bcnt);
//			cout<<a+bcnt-b<<' '<<nowgcd<<' '<<bcnt<<'\n';
//			cout<<(a+bcnt-b)/nowgcd*bcnt<<' '<<bcnt-b<<'\n';
//			cout<<apow*bcnt<<' '<<bcnt<<' '<<apow*bcnt-a<<' '<<bcnt-b<<'\n';
			bcnt++;
		}
		
		
		
		cout<<ans<<'\n';
		
		
	}
	
	
	
	
	return 0;
}
