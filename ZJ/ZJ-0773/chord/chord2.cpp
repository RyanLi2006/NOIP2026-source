#include<bits/stdc++.h>
using namespace std;
#define int long long
int t,c,a,b;
int gcd(int a,int b){
	if(b==0)return a;
	return gcd(b,a%b);
}
int cl(int a,int b){
	if(a>b)swap(a,b);
	int minn=1e18;
	for(int i=1;i<=1e7;i++){
		minn=min(minn,(a+i)/gcd(a+i,b+i)*(b+i));
	}
	return minn;
}
signed main(){
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
//	freopen("chord7.in","r",stdin);
//	freopen("chord.out","w",stdout);
	cin>>c>>t;
	while(t--){
		cin>>a>>b;
		cout<<cl(a,b)<<"\n";
	}
}
