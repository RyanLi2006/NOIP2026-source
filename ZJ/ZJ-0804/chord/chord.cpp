#include<bits/stdc++.h>
#define int long long
#define endl '\n'
using namespace std;
int c,t,a,b;
int gcd(int x,int y){
	if(!y)return x;
	return gcd(y,x%y);
}
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	cin>>c>>t;
	while(t--){
		cin>>a>>b;
		if(a>b)swap(a,b);
		if(a==b){
			cout<<a<<endl;
			continue;
		}
		int d=b-a;
		if(d>=a){
			int mn=d,lim=sqrt(d);
			for(int i=1;i<=lim;i++){
				if(d%i)continue;
				int x=d/i,y=i;
				if(x>=a)mn=min(mn,x);
				if(y>=a)mn=min(mn,y);
			}
			b+=mn-a;
			a=mn;
			cout<<a/gcd(a,b)*b<<endl;
		}
		else{
			int mn=(a+d-1)/d*d;
			b+=mn-a;
			a=mn;
			cout<<a/gcd(a,b)*b<<endl;
		}
	}
	return 0;
}
