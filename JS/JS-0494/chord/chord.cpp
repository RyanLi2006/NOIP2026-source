#include <bits/stdc++.h>
#define int long long
using namespace std;
int calc(int a,int b,int g){
	int A=(a+g-1)/g*g;
	int B=(b+g-1)/g*g;
	return A*B/g;
}
void solve(){
	int a,b; cin>>a>>b;
	if(a==b){
		cout<<a<<"\n";
		return ;
	}
	int d=llabs(a-b);
	int minv=a*b;
	for(int j=1;j*j<=d;j++){
		if(d%j==0){
			minv=min(minv,calc(a,b,j));
			minv=min(minv,calc(a,b,d/j));
		}
	}
	cout<<minv<<"\n";
}
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int c,T; cin>>c>>T; while(T--) solve();
	return 0;
}