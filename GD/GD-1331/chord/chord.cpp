#include<bits/stdc++.h>
using namespace std;
inline long long llgcd(long long a,long long b){if(b==0) return a;return llgcd(b,a%b);}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int c,t;
	cin>>c>>t;
	while(t--){
		long long x,y;
		cin>>x>>y;
		if(x==y){
			cout<<x<<'\n';
			continue;
		}
		if(abs(x-y)==1){
			cout<<x*y<<'\n';
			continue;
		}
		if(y*2>=x){
			if(y>x) swap(x,y);
			long long k=((-x)%(x-y)+x-y)%(x-y);
			cout<<(x+k)/llgcd(x+k,y+k)*(y+k)<<'\n';
			continue;
		}
		long long mi=1e18;
		for(int k=0;k<=abs(x-y);k++){
			mi=min(mi,(x+k)/llgcd(x+k,y+k)*(y+k));
		}
		cout<<mi<<"\n";
	}
	return 0;
}
