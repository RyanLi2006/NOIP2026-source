#include<bits/stdc++.h>
#define ll long long
using namespace std;
int ccc,T;
ll a,b,newa,newb;
ll gcd(ll a,ll b){return (b==0?a:gcd(b,a%b));}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cin>>ccc>>T;
	while(T--){
		cin>>a>>b;
		if(a>b) swap(a,b);
		if(b==a){
			cout<<b<<"\n";
			continue;
		}
		newa=a+(b-a-a%(b-a))%(b-a);
		for(ll i=1;i*i<=b-a;i++)
			if((b-a)%i==0){
				if(i>=a) newa=min(newa,i);
				if((b-a)/i>=a) newa=min(newa,(b-a)/i);
			}
		newb=b+newa-a,newb=newa/gcd(newb,newa)*newb,cout<<newb<<"\n";
	}
	return 0;
}
