#include<bits/stdc++.h>
using namespace std;
int c,t,a,b;
long long ans,gb[10005][10005];
int gcd(int x,int y){
	return y==0?x:gcd(y,x%y);
}
long long gb_(int x,int y){
	int z=gcd(x,y);
	return (long long)x*y/z;
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c>>t;
	while(t--){
		ans=LLONG_MAX;
		cin>>a>>b;
		if(abs(a-b)==1){
			cout<<(long long)a*b<<endl;
			continue;
		}
		if(a==b){
			cout<<a<<endl;
			continue;
		}
		for(int x=0;x<ans;x++)
			if(max(a+x,b+x)<=10000&&gb[min(a+x,b+x)][max(a+x,b+x)])
				ans=min(ans,gb[min(a+x,b+x)][max(a+x,b+x)]);
			else if(max(a+x,b+x)<=10000)
				ans=min(ans,gb[min(a+x,b+x)][max(a+x,b+x)]=gb_(min(a+x,b+x),max(a+x,b+x)));
			else
				ans=min(ans,gb_(min(a+x,b+x),max(a+x,b+x)));
		cout<<ans<<endl;
	}
	return 0;
}
