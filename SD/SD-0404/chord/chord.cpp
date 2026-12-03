#include<bits/stdc++.h>
using namespace std;
long long gc(long long a,long long b){
	if(a%b==0){
		return b;
	}
	return gc(b,a%b);
}
int main(){
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int t,c;
	cin>>c>>t;
	while(t--){
		long long a,b;
		cin>>a>>b;
		if(a<b){
			long long t=b;
			b=a,a=t;
		}
		if(a-b==1){
			cout<<a*b<<"\n";
		}else if(a%b==0){
			cout<<a<<"\n";
		}else{
			long long c=a-b;
			if(c>b){
				c=c/(c/b);
			}
			a=(a/c+1)*c,b=(b/c+1)*c;
			if(a%b==0){
				cout<<a<<"\n";
				continue;
			}
			c=gc(a,b);
			cout<<a*b/c<<"\n";
		}
	}
	return 0;
}
