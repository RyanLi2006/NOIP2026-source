#include<bits/stdc++.h>
using namespace std;
#define ll long long
ll c,t,a,b;
ll work(ll x,ll y){
	ll l=1,r=x;
	while(l<=r){
		ll mid=(l+r)/2;
		if(x/mid>=y) l=mid+1;
		else r=mid-1;
	}
	while(x%r!=0) r--;
	return x/r; 
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c>>t;
	while(t--){
		cin>>a>>b;
		ll d=abs(a-b);
		if(d==0) cout<<a<<endl; 
		else if(a%d==b%d){
			if(a>b) swap(a,b);
			ll o=0;
			while(a>d) a-=d,o++;
			if(o==0) d=work(d,a);
			a=ceil(a*1.0/d);
			b=ceil(b*1.0/d);
			cout<<d*(a+o)*b<<endl;
		}
		else cout<<a*b<<endl;
	}
	return 0;
} 