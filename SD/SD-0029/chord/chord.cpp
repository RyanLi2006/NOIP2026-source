#include<iostream>
using namespace std;
int tc,t,a,b;
long long d;
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cin>>tc>>t;
	while(t--){
		cin>>a>>b;
		if(a==b){
			cout<<a<<'\n';
			continue;
		}
		if(a>b)
			swap(a,b);
		d=1e18;
		for(int j=1;j*j<=b-a;j++){
			if((b-a)%j)
				continue;
			int jz=j,x;
			x=((a-1)/jz+1)*jz-a;
			d=min(d,1ll*(a+x)*(b+x)/jz);
			jz=(b-a)/j;
			x=((a-1)/jz+1)*jz-a;
			d=min(d,1ll*(a+x)*(b+x)/jz);
		}
		cout<<d<<'\n';
	}
} 
