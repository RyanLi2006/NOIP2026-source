#include<bits/stdc++.h>
#define  ll long long
using namespace std;
ll c,t,a,b;
/*
 0 7
 5 11
9 9
 8 3
 3 8
 4 13
 999999999 1000000000           999,999,991
 398999 1198999                  99,999,990
 999,999,991 - 900,000,001 == 99,999,990
 x=                           99 999 899
 x+ 900,000,001=999,999,900
 900,000,001+x= 1,099,999,890
*/
ll qans(ll num){
	double dou=sqrt(num);
	ll tr=dou/1;
	if(tr*tr!=num) tr++;
	return tr;
}
ll g(ll x,ll y){
	ll gc=__gcd(x,y);
	return (x/gc)*y; 
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c>>t;
	for(ll i=1;i<t+1;++i){
		cin>>a>>b;
		if(a>b) swap(a,b);
		if(b%a==0){
			cout<<b<<endl;
			continue;
		}
		else if(b-a==1){
			cout<<a*b<<endl;
			continue;
		}else{
			ll num=b-a;
			ll ans=-1;
			ll mx=qans(num);
			for(ll li=1;li<=mx;li++){
				if(num%li!=0) continue;
				if(num/li<a)break;
				ans=num/li-a;
			}
			if(ans!=-1){
				cout<<ans+b<<endl;
			}else{
				cout<<a*b<<endl;	
			}
		}
	}
	return 0;
} 
