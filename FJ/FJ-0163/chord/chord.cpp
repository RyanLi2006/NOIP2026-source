#include<bits/stdc++.h>
using namespace std;
using ll=long long;

ll a,b;

ll sl(){
	if(b%a==0){
		return b;
	}
	int d=b-a;
	ll mi=LLONG_MAX;
	for(int i=1;i*i<=d;++i){
		if(d%i==0){
			int j=d/i;
			int x=ceil(a*1.0/i)*i-a;
			if(mi>(a+x)*(b+x)/i){
				mi=(a+x)*(b+x)/i;
			}
			x=ceil(a*1.0/j)*j-a;
			if(mi>(a+x)*(b+x)/j){
				mi=(a+x)*(b+x)/j;
			}
		}
	}
	return mi;
}

int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	
	int c,t;
	cin>>c>>t;
	while(t--){
		cin>>a>>b;
		if(a>b)swap(a,b);
		cout<<sl()<<'\n';
	}
	
	return 0;
}
