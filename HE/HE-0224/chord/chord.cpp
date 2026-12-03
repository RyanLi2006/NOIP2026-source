#include<bits/stdc++.h>
using namespace std;
#define ll long long
ll c,t,n,a,b;

//an shuju fnezhi
//freopen()
void man (){
    //memset(
    ll ans;
    cin>>a>>b;
	ll tmp=a*b;
	ll gcd=__gcd(a,b);
	//if(g==1) g=min(a,b);
	ans=(a*b)/gcd;
	if(gcd!=1){
	
	for(int i=1;i<=gcd;i++){
		a++;b++;
		ll tmp=__gcd(a,b);
		ans=min(ans,(a*b)/tmp);
	} 
}
	else if(gcd==min(a,b)){
		ans=max(a,b);
	}
	else {
		ll cnt=min(max(a,b),(ll)200000);
		for(int i=1;i<=cnt;i++){
			a++;b++;
			ll tmp=__gcd(a,b);
			ans=min(ans,(a*b)/tmp);
		}
	}
	cout<<ans<<"\n";
}
int main(){
    freopen("chord6.in","r",stdin);
    freopen("chord.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(0),cout.tie(0);
    cin>>c>>t;
    while(t--) man();//man!
    return 0;
}
