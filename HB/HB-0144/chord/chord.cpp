#include<bits/stdc++.h>
using namespace std;
long long n,m,t,c,x,cnt,ans,a,b;
long long fd(long long x,long long y){
	if(x+1==y){
		return x*y;
	}
 	if(!(y%x)){
		return y;
	}
	long long l=0,r=1e9;
	while(l<r){
		long long mid=l+r>>1;
		if(mid*x>y){
			r=mid;
		}
		else l=mid+1;
	}
	return (y-x)*l/__gcd(x,y);
}
int main(){
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c>>t;
	while(t--){
		cin>>a>>b;
		cout<<fd(min(a,b),max(a,b))<<"\n";
	}
	return 0;
}
