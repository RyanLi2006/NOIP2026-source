#include <bits/stdc++.h>
typedef long long ll;
using namespace std;

int c,t;
ll a,b,k;

ll gcd(ll x,ll y){
	if(x%y==0) return y;
	return gcd(y,x%y);
}

int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
	cin>>c>>t;
	while(t--){
		cin>>a>>b;
		if(a<b) swap(a,b);
		k=a-b;
		if(k==0){
			cout<<a<<"\n";
			continue ;
		}
		if(a%b==0){
			cout<<a<<"\n";
			continue ;
		}
		if(k==1) ;
		else{
			if(a%k==0&&b%k==0) ;
			else if(k<=b) a+=k-a%k,b+=k-b%k;
			else{
				bool flag=0;
				for(ll i=2;i<=sqrt(k);i++){
					if(k%i==0&&b<i){
						b=i;
						a=b+k;
						flag=1;
						break;
					}
				}
				for(ll i=sqrt(k);i>=2;i--){
					if(k%i==0){
						ll j=k/i;
						if(k%j==0&&b<j){
							b=j;
							a=b+k;
							flag=1;
							break;
						}
					}
				}
				if(!flag) b=k,a=b+k;
			}
		}
		cout<<a/gcd(a,b)*b<<"\n";
	}
	return 0;
}
