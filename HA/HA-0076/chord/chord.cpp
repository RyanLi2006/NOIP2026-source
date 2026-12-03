#include<bits/stdc++.h>
using namespace std;


#define ll long long
int t,c;

ll gcd(ll a,ll b){
	if(b==0){
		return a;
	}
	return gcd(b,a%b);
}

int main(){
	
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	
	
	cin>>c>>t;
	
	
	for(int i=1;i<=t;i++){
		ll x,y,z;
		cin>>x>>y;
		if(x<y){
			swap(x,y);
		}
		z=x-y;
		if(z==0||x%y==0){
			cout<<x<<"\n";
			continue;
		}
		if(z<y){
			if(y%z==0){
				cout<<x/gcd(x,y)*y<<"\n";
				continue;
			}
			ll j=y/z;
			ll q=(j+1)*z;
			cout<<(x+q-y)/gcd(x+q-y,q)*q<<"\n";
			continue;
		}
		bool flag=false;
		ll p=z;
		for(ll j=1;j<=sqrt(z);j++){
			if(z%j==0){
				if(j>y){
					flag=true;
					cout<<x+j-y<<"\n";
					break;
				}
				if(z/j>=y){
					p=z/j;
				}
			}
		}
		if(!flag){
			cout<<min(x/gcd(x,y)*y,(x+p-y)/gcd(x+p-y,p)*p)<<"\n";
		}
	}
	
	
	
	return 0;
} 
