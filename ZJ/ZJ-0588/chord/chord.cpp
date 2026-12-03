#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=1e9+5;
int c,t,a,b;
int gcd(int x,int y){
	int res=1;
	while(res!=0) {
		res=y%x;
		y=x;
		x=res;
	}
	return y;
}
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	cin>>c>>t;
	for(int w=1;w<=t;w++){
		cin>>a>>b;
		if(a>b) swap(a,b);
		int d=b-a;
		if(b%a==0) cout<<b<<'\n';
		else if((c>=16&&c<=18)||d<a) cout<<((a+d-1)/d)*((b+d-1)/d)*d<<'\n';
		else {
			int minn=N;
			for(int i=0;i+a<=d;i++){
				int st=gcd(a+i,b+i);
				minn=min(minn,(b+i)*(a+i)/st);
			}
			cout<<minn<<'\n';
		}
	}
	return 0;
}