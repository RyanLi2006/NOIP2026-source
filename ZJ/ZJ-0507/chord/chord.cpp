#include<bits/stdc++.h>
#define pb push_back
#define pob pop_back
#define pf push_front
#define pof pop_front
#define ft first
#define sd second
#define endl '\n'
#define ll long long
using namespace std;
int c,t;
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
	cin>>c>>t;
	while(t--){
		ll x,y;cin>>x>>y;
		if(x>y){
			swap(x,y);
		}
		if(1<=c&&c<=9){
			ll ans=x/__gcd(x,y)*y;
			for(ll i=x;i<=ans;i++){
				ll xx=i,yy=i-x+y;
				ans=min(ans,xx/__gcd(xx,yy)*yy);
			}
			cout<<ans<<endl;
			continue;
		}
		ll k=y-x;
		ll ans=x/__gcd(x,y)*y;
		for(ll i=1ll;i*i<=k;i++){
			if(k%i==0){
				if(k/i>=x){
					ans=min(ans,k/i+k);
				}
				if(i>=x){
					ans=min(ans,i+k);
				}
			}
		}
		cout<<ans<<endl;
	}
	return 0;
}
/*
AFOed
A shoulder for the past
Let out the cries imprisoned for so long
A pair of wings for me,at this moment
To soar above this world
Turn into a shooting star that briefly shines but warms up every heart
May all the beauty be blessed
May all the beauty be blessed
Wave good-bye to the past
When hope and faith have grown so strong and sound
Unflod this pair of wings for me again
To soar above the world
Turn into a moon that always tells the warmth and the brightness of the sun
May all the beauty be blessed
May all the beauty be blessed


Mr Huang and Mr Zhou don't kill me!!!
*/