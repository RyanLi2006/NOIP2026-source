#include<bits/stdc++.h>
using namespace std;
#define int long long

int a,b;
int calc(int x,int y,int z){
	int d=ceil(1.0*x/z);
	d=d*z-x;
	x+=d,y+=d;
	return x*y/__gcd(x,y);
}
void solve(){
	cin>>a>>b;
	int c=abs(a-b);
	if(c==0) cout<<max(a,b)<<endl;
	else{
		int res=a*b/__gcd(a,b);
		for(int i=1;i*i<=c;i++){
			if(c%i==0){
				res=min({res,calc(a,b,i),calc(a,b,c/i)});
			}
		}
		cout<<res<<endl;
	}
}

signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0),cin.tie(0);
	int _,T;cin>>_>>T;while(T--) solve();
	return 0;
}