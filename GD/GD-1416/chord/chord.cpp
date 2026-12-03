#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=1e5+5;
int a,b;
int gcd(int x,int y){
	if(y==0) return x;
	return gcd(y,x%y);
}
int lcm(int x,int y){
	return x*y/gcd(x,y);
} 
vector<int>ys; //d的约数 
void init(int d){
	for(int i=1;i*i<=d;i++){
		if(d%i==0){
			ys.push_back(i);
			if(i*i!=d) ys.push_back(d/i);
		}
	}
	sort(ys.begin(),ys.end()); 
}
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0),cout.tie(0);
	int cas,T;
	cin>>cas>>T;
	while(T--){
		cin>>a>>b;
		if(a<b) swap(a,b);
		// lcm(a+x,b+x) = (a+x)(b+x)/gcd(b+x,a-b)
		int d=a-b;
		ys.clear();
		init(d);
		if(d==1){
			cout<<a*b<<'\n';
			continue;
		}
		if(d==0){
			cout<<a<<'\n';
			continue;
		}
		int x,ans=lcm(a,b);
		for(auto y:ys){
			int cur;
			if(b>=y){ //成为倍数 
				if(b%y!=0) x=y-b%y;
				ans=min(ans,(a+x)*(b+x)/y);
				cur=(a+x)*(b+x)/y;
			}
			else{ //成为约数 
				int id=lower_bound(ys.begin(),ys.end(),b)-ys.begin();
				x=ys[id]-b;
				ans=min(ans,(a+x)*(b+x)/(b+x));
				cur=a+x;
			}
		}
		cout<<ans<<'\n';
	}
	return 0;
}
