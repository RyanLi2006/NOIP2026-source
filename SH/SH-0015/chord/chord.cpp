#include<bits/stdc++.h>
using namespace std;
using ll = long long;
ll c,T,a,b,num,d[200005],topd=0;
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cin>>c>>T;
	while(T--){
		cin>>a>>b;
		if(a==b){
			cout<<a<<"\n";
			continue;
		}
		if(a<b)swap(a,b);
		num=a-b;
		topd=0;
		for(ll i=1;i*i<=num;++i){
			if(num%i==0){
				d[++topd]=i;
				d[++topd]=num/i;
			}
		}
		ll ans=a*b,x=0;
		for(ll i=1;i<=topd;++i){
			if(b%d[i]==0){
				x=0;
			}
			else{
				x=d[i]-(b%d[i]);
			}
			ans=min(ans,(a+x)*(b+x)/d[i]);
		}
		cout<<ans<<"\n";
	}
	return 0;
}
