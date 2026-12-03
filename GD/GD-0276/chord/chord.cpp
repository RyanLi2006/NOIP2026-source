#include<bits/stdc++.h>
#define int long long
using namespace std;
int a,b,c[10000],e;
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int C,T;
	cin>>C>>T;
	while(T--){
		cin>>a>>b;
		if(a==b){
			cout<<a<<"\n";
			continue;
		}
		if(a>b) swap(a,b);
		int d=b-a,len=0;
		for(int i=1;i<=sqrt(d);i++){
			if(d%i==0) c[++len]=i,c[++len]=d/i;
		}
		sort(c+1,c+len+1);
		if(a>c[len]){
			if(a%d==0) cout<<a/__gcd(a,b)*b<<"\n";
			else e=d-a%d,a+=e,b+=e,cout<<a/__gcd(a,b)*b<<"\n";
		}
		else{
			int pos=lower_bound(c+1,c+len+1,a)-c;
			e=c[pos]-a,a+=e,b+=e;
			cout<<a/__gcd(a,b)*b<<"\n";
		}
	}
	return 0;
}
