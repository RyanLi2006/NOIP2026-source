#include<bits/stdc++.h>
using namespace std;
typedef unsigned long long ll;

ll a,b,mid,c,t;

ll gcd(ll a,ll b){
	return b==0?a:gcd(b,a%b);
}

void fnd(){
	ll mn=10000000001;
	for(ll i=1;i*i<=mid;i++){
		if(mid/i<a){
			cout<<b+(mn-a)<<"\n";
			return;
		}
		if(mid%i==0){
			mn=mid/i;
			if(i>a){
				cout<<b+(i-a)<<"\n";
				return;
			}
		}
	}
	cout<<b+(mn-a)<<"\n";
}

int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c>>t;
	while(t--){
		cin>>a>>b;
		if(a==b){
			cout<<a<<"\n";
			continue;
		}
		if(a>b)swap(a,b);
		mid=b-a;
		if(a*2>b){
			ll na=a;
			ll nb=b;
			if(a%mid!=0){
				na=(a/mid+1)*mid;
				nb=b+(na-a);
			}
			cout<<na*nb/gcd(nb,na)<<"\n";
			continue;
		}
		if(b%a==0){
			cout<<b<<"\n";
			continue;
		}
		fnd();
	}
}
