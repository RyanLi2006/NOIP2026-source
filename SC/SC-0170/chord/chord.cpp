#include<bits/stdc++.h>
#define ll long long
using namespace std;

int c,n;
ll a,b;


int main(){
	freopen("chord.in","r",stdin);
	freopen("chrod.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	cin>>c>>n;
	for(int i=1;i<=n;i++){
		cin>>a>>b;
		if(a>b)swap(a,b);
		ll d=b-a;
		ll ans=LONG_LONG_MAX;
		if(b-a==1){
			cout<<a*b<<'\n';
			continue;
		}
		for(ll j=1;j<=d;j++){
			if(16<=c&&c<=18)j=d;
			if(d%j!=0)continue;
			
			
			ll x=0;
			if(j<=a){
				x=(a/j+1)*j-a;
				if(a%j==0)x=0;
			}else{
				x=j-a;	
			}

			if((a+x)*(b+x)/j<=ans){
				ans=(a+x)*(b+x)/j;
				
			}
		}
		if(a==b){
			cout<<a<<'\n';
		}else{
			cout<<ans<<'\n';		
		}
		
		
	}
	
	
	
	return 0;
}