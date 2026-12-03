#include<bits/stdc++.h>
using namespace std;
long long gcd_(long long a,long long b){
	if(a>b)swap(a,b);
	if(b%a==0)return a;
	return gcd_(b%a,a);
}
long long lcm_(long long a,long long b){
	return b/gcd_(a,b)*a;
}
long long c,t,a,b,x,k,now;
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	cin>>c>>t;
	while(t--){
		cin>>a>>b;
		if(a>b)swap(a,b);
		k=b-a;
		if(c<=12&&c>=10){
			cout<<a*b<<'\n';
		}else if(c>=16&&c<=18){
			if(k<a){
				x=(a/k)+(!(a%k==0));
				cout<<lcm_(x*k,(b-a)*(x+1))<<'\n';
			}else{
				cout<<lcm_(k,k+b-a)<<'\n';
			}
		}else{
			if(!k){
				cout<<a<<'\n';
			}else if(k<a){
				x=(a/k)+(!(a%k==0));
				cout<<lcm_(x*k,(b-a)*(x+1))<<'\n';
			}else{
				now=k/a;
				while(k%now)now--;
				cout<<lcm_(k/now,(k/now)+b-a)<<'\n';
			}
		}
		
	}
}
