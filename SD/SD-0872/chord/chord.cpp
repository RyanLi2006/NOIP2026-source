#include<bits/stdc++.h>
#define int long long
using namespace std;
int c;
int gcd(int x,int y){
	if(y==0){
		return x;
	}
	return gcd(y,x%y);
}
int cd(int a,int b,int g){
	for(int i=g-1;i>=2;i--){
		if(a%i==0 and b%i==0){
			return i;
		}
	}
	return 1;
}
void solve() {
	int a,b;
	cin>>a>>b;
	if(a<b){
		swap(a,b);
	}
	int tmp=a;
	int ans=gcd(a,b);
	int minn=a*b/ans;
	if(c>=16){
		tmp=b;
		int add=a-b;
		a+=add;
		b+=add;
		while(b>=tmp){
			ans=gcd(a,b);
			minn=min(minn,a*b/ans);	
			a-=ans,b-=ans;
		}
	} 
	else{
		while(b<=tmp){
			ans=gcd(a,b);
			//cout<<a<<" "<<b<<" "<<ans<<endl;
			minn=min(minn,a*b/ans);	
			a+=ans,b+=ans;
		}
	}
	cout<<minn<<endl;
}
int32_t main() {
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	int _;
	cin>>c>>_;
	while (_--) {
		solve();
	}
	return 0;
}
