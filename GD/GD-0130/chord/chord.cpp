#include<bits/stdc++.h>
using namespace std;
#define int long long

int lcm(int x,int y){
	int g = __gcd(x,y);
	x/=g;
	return x*y;
}
void solve(){
	int a,b;
	cin>>a>>b;
	if(a>b) swap(a,b);
	if(a==1ll){
		cout<<b<<"\n";
		return;
	}
	else if(a==b){
		cout<<b<<"\n";
		return;
	}
	int c=b-a;
	if(a>=c){
		int x = (c-a%c)%c;
		a += x,b += x;
		cout<<lcm(a,b)<<"\n";
	}
	else{
		int mx = sqrt(c)+1;
		vector<int> v;
		v.push_back(c);
		for(int i=2;i<=mx;i++){
			if(c%i==0){
				v.push_back(i);
				if(i*i!=c) v.push_back(c/i);
			}
		}
		sort(v.begin(),v.end());
		int x;
		for(auto p:v){
			if(p>=a){
				x = p-a;
				break;
			}
		}
		a += x,b += x;
		cout<<lcm(a,b)<<"\n";
	}
}
signed main(){
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int c,t;
	cin>>c>>t;
	while(t--) solve();
	return 0;
}
