#include <bits/stdc++.h>

using namespace std;
#define ll long long
ll c,t;
ll g(ll a,ll b){//最小公倍数
	ll c;
	if(a>b){
		c=a;
		while(1){
			if(c%b==0) return c;
			c+=c;
			if(c<0) return -1;
		}
	}else{
		c=b;
		while(1){
			if(c%a==0) return c;
			c+=c;
			if(c<0) return -1;
		}
	}
	return -1;
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin >> c >> t;
	while(t--){
		ll a,b,a_2,x=0;
		ll ans=1e9;
		cin >> a >> b;
		a_2=a;
		a=max(a,b);
		b=min(a_2,b);
		if(a==b){//a==b
			cout <<a<<endl;;
			continue;
		}
		if(a-b==1){//a,b差值=1
		 cout <<a*b<<endl;
		 continue;
		}
		if(a>b&&a%b==0){
			cout <<a<<endl;
			continue;
		}
		int si=a-b;
		for(ll i=0;i<=si;i++){
			ll m=g(a+i,b+i);
			if(m<ans&&m!=-1){
				ans=m;
				x=i;
			}
		}
		cout <<ans;
		cout <<endl;
	}
	return 0;
}
