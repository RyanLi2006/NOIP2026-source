#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
ll u,c,a,b,t;
ll change(ll r){
	ll i=1;
	while(r%(a+i)!=0){
		i++;
	}
	return a+i;
}
bool check(int x){
	if(x%2==1) return false;
	for(int i=3;i<=sqrt(x);i+=2)
		if(x%i==0) return false;
	return true;
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>u>>t;
	while(t){
		t--;
		cin>>a>>b;
		if(a>b){
			c=a;a=b;b=c;
		}
		c=b-a;
		if(c%a==0){
			cout<<b<<endl;
			continue;
		}
		if(c<a){
			cout<<a*b<<endl;
			continue;
		}
		if(check(c)){
			cout<<2*c<<endl;
			continue;
		}
		cout<<c+change(c)<<endl;
	}
	return 0;
}
