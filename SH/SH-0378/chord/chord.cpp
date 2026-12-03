#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
/*
void g(ll a,ll b,ll &x,ll &y){
	if(b==0){
		return;
	}
	g(b,a%b,x,y);
	int t=x;
	x=x/y;
	y=t;
}
*/
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	int c,t;
	cin>>c>>t;
	ll a,b;
	if(c<=9){
		while(t--){
			cin>>a>>b;
			ll d=__gcd(a,b),mins=a*b;
			for(ll i=0;i<=abs(a-b);i++){
				d=__gcd(a+i,b+i);
				mins=min(mins,(a+i)/d*(b+i));
			}
			cout<<mins<<"\n";
		}
	}
	else if(c<=12){
		while(t--){
			cin>>a>>b;
			ll s=a*b;
			cout<<a*b<<"\n";
		}
	}
	else if(c<=15){
		while(t--){
			cin>>a>>b;
			ll d=__gcd(a,b),mins=a*b;
			for(ll i=0;i<=abs(a-b);i++){
				d=__gcd(a+i,b+i);
				mins=min(mins,(a+i)/d*(b+i));
				//cout<<mins<<" ";
			}
			cout<<mins<<"\n";
		}
	}
	else if(c<=18){
		while(t--){
			cin>>a>>b;
			if(abs(a-b)==2){
				ll d=__gcd(a,b);
				if(d==2){
					ll s=a/2*b;
					cout<<s;
					cout<<s<<"\n";
				}
				else{
					ll s=(a+1)/2*(b+1);
					cout<<s;
					cout<<s<<"\n";
				}
			}
			else{
				ll d=__gcd(a,b);
				ll ss=abs(a-b);
				if(d!=1){
					ll s=a/d*b;
					cout<<s<<"\n";
				}
				else{
					ll s=ss*2;
					cout<<s<<"\n";
				}
			}
		}
	}
	else{
		while(t--){
			cin>>a>>b;
			if(a==1 || b==1){
				cout<<max(a,b)<<"\n";
				continue;
			}
			ll d=__gcd(a,b),mins=a*b;
			for(ll i=0;i<=abs(a-b);i++){
				d=__gcd(a+i,b+i);
				mins=min(mins,(a+i)/d*(b+i));
				//cout<<mins<<" ";
			}
			cout<<mins<<"\n";
		}
	}
	return 0;
}
/*
0 7
5 11
9 9
8 3
3 8
4 13
999999999 1000000000
398999 1198999



0 4
1 1
1000 1
4 13
999 1000

*/
