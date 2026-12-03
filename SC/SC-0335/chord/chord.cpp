#include<bits/stdc++.h>
using namespace std;
long long a,b;
long long gcd(long long x,long long y){
	if(y%x==0)return x;
	return gcd(y%x,x);
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0),cout.tie(0);
	int c,T;
	cin>>c>>T;
	while(T--){
		cin>>a>>b;
		if(a==b){
			cout<<a<<"\n";
			continue;
		}
		if(abs(a-b)==1){
			cout<<a*b<<"\n";
			continue;
		}
		long long c=max(a,b),d=min(a,b);
		a=d;b=c;
		long long an=a*b,ans;
		ans=an;
		for(int i=0;a+i<=ans;i++){
			long long su=gcd(a+i,b+i);
			ans=min(ans,(a+i)*(b+i)/su);
		}
		cout<<ans<<"\n";
	}
	return 0;
} 
/*
0 4
1 1
1000 1
4 13
999 1000
*/