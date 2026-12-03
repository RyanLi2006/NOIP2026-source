#include <bits/stdc++.h>
#define int long long
using namespace std;
int c,t,x,y,d,v,mn;
int gcd(int a,int b){
	if(!b)return a;
	return gcd(b,a%b);
}
signed main(){
	ios::sync_with_stdio(false);
	cin.tie(0);cout.tie(0);
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c>>t;
	while(t--){
		cin>>x>>y;
		mn=x*y/gcd(x,y);
		if(x==y){
			cout<<x<<'\n';
			continue;
		}
		if(y-x==1){
			cout<<x*y<<'\n';
			continue;
		}
		if(x>y)swap(x,y);
		d=y-x;
		for(int i=1;i*i<=d;i++){
			if(d%i==0){
				v=i-x%i;
				mn=min(mn,(x+v)*(y+v)/gcd(x+v,y+v));
				v=d/i-x%(d/i);
				mn=min(mn,(x+v)*(y+v)/gcd(x+v,y+v));
			}
		}
		cout<<mn<<'\n';
	}
	return 0;
}
