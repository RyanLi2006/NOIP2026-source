#include<bits/stdc++.h>
using namespace std;
int c,T;
long long a,b,ans;
long long zdgys(long long x,long long y){
	if(x<y)swap(x,y);
	if(y==0)return x;
	return zdgys(y,x%y);
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	cin>>c>>T;
	while(T--){
		cin>>a>>b;
		if(a>b)swap(a,b);
		if(a==b){
			cout<<a<<"\n";
			continue;
		}
		ans=a*b/zdgys(a,b);
		for(long long i=1;i*i<=b-a;++i)if((b-a)%i==0){
			long long k=i,x=(k-a%k)%k;
			ans=min(ans,(a+x)/k*(b+x));
			k=(b-a)/i,x=(k-a%k)%k;
			ans=min(ans,(a+x)/k*(b+x));
		}
		cout<<ans<<"\n";
	}
	return 0;
}
