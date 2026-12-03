#include<bits/stdc++.h>
#define ll long long
using namespace std;
int c,t;
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	cin>>c>>t;
	while(t--){
		ll a,b,ans=1e18+7;cin>>a>>b;
		if(a<b)swap(a,b);
		if(a==b){
			cout<<a<<'\n';
			continue;
		}
		ans=a/__gcd(b,a-b)*b;
		int d=(int)sqrt(a-b)+1;
		for(int gd=1;gd<=d;gd++){
			if(!((a-b)%gd)){
				int x=((!(b%gd))?0:gd-b%gd);
				ans=min(ans,(a+x)/gd*(b+x));
				int gd2=(a-b)/gd;
				x=((!(b%gd2))?0:gd2-b%gd2);
				ans=min(ans,(a+x)/gd2*(b+x));
			}
		}
		cout<<ans<<'\n';
	} 
	return 0;
}