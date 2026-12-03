#include<bits/stdc++.h>
#define int long long 
using namespace std;

int c,t,a,b;

int qgcd(int x,int y){
	if(y==0) return x;
	return qgcd(y,x%y);
}

signed main( ){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c>>t;
	while(t--){
		cin>>a>>b;
		if(a>b) swap(a,b);
		if(b%a==0){
			cout<<b<<'\n';
			continue;
		}
		int s=b-a,x=0,y=0,ans=LLONG_MAX;
		for(int i=1;i*i<=s;i++){
			if(s%i!=0) continue;
			x=a/i;
			if(a%i!=0) x++;
			x=x*i;
			y=(x-a)+b;
			int tim=x*y/qgcd(y,x);
			ans=min(ans,tim);
			int j=s/i;
			x=a/j;
			if(a%j!=0) x++;
			x=x*j;
			y=(x-a)+b;
			tim=x*y/qgcd(y,x);
			ans=min(ans,tim);
		}
		cout<<ans<<'\n';
	}
	return 0;
}


