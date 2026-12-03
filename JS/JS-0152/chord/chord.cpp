/*
programed by slp_moon
on Nov. 28 2026
big#Surprise@26
*/
#include<bits/stdc++.h>
#define int long long
using namespace std;
int c,t,a,b,x,y,k,w;
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	cin>>c>>t;
	while(t--){
		cin>>x>>y;
		if(x==y){
			cout<<y<<'\n';
			continue;
		}
		a=max(x,y);
		b=min(x,y);
		y=a-b;
		if(y>b){
			x=LONG_LONG_MAX;
			k=1;
			for(int i=1;i*i<=y;i++){
				if(y%i!=0)continue;
				int j=y/i;
				if(i>=b)x=min(x,i-b);
				if(j>=b)x=min(x,j-b);
			}
		}
		else if(y==b){
			x=0;
			k=1;
		}
		else{
			k=(b+y-1)/y;
			x=k*y-b;
		}
		cout<<k*(a+x)<<'\n';
	}
	return 0;
}