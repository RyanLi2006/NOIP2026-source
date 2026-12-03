#include<bits/stdc++.h>
#define ll long long
using namespace std;
void work(){
	ll a,b;
	cin>>a>>b;
	if(a<b)swap(a,b);
	if(a==b){
		cout<<a<<'\n';
		return;
	}
	ll d=a-b;
	__int128 ans=1e18+819984;
	for(int i=1;i*i<=d;i++){
		if(d%i==0){
			__int128 x=(i-a%i)%i;
			ans=min(ans,((a+x)*(b+x)/__gcd(a+x,b+x)));
			ll i2=d/i;
			x=(i2-a%i2)%i2;
			ans=min(ans,((a+x)*(b+x)/__gcd(a+x,b+x)));
		}
	}
	cout<<(ll)ans<<'\n';
	return;
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int cll,t;
	cin>>cll>>t;
	while(t--)work();
	return 0;
}
