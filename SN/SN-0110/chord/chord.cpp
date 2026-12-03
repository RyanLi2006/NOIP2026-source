#include<bits/stdc++.h>
#define rep(i,j,k) for(int i=(j);i<=(k);i++)
#define ll long long
using namespace std;
ll a,b;
int c,t;
ll gcd(ll a,ll b){
	if(b==0) return a;
	return gcd(b,a%b);
}
int main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c>>t;
	while(t--){
		cin>>a>>b;
		if(a==b){
			cout<<a<<"\n";
			continue;
		}
		if(a<b){
			swap(a,b);
		}
		if(a%b==0){
			cout<<a<<"\n";
			continue;
		}
		int k=a-b;
		if(k<b){
			cout<<a*b/gcd(a,b);
			continue;
		}
		ll u1=1e9;
		for(ll i=1;i*i<=k;i++){
			if(k%i==0){
				if(i>=b){
					u1=min(u1,i);
				}
				if(k/i>=b){
					u1=min(u1,k/i);
				}
			}
		}
		cout<<(a/u1)*u1+u1<<"\n";
	}
	return 0;
}
