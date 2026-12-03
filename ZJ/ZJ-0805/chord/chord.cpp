#include<bits/stdc++.h>
using namespace std;
#define ll long long
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0); cin.tie(0); cout.tie(0);
	int c,t;
	cin>>c>>t;
	while(t--){
		ll a,b,d,k,res=1e18;
		cin>>a>>b;
		if(a==b){
			cout<<a<<'\n';
			continue;
		}
		if(a<b){
			swap(a,b);
		}
		d = a-b;
		k = sqrt(d);
		for(int i=1;i<=k;i++){
			if(d%i==0){
				res = min(res,(a+i-(a-1)%i-1)/i*(b+i-(b-1)%i-1));
				res = min(res,(a+(d/i)-(a-1)%(d/i)-1)/(d/i)*(b+(d/i)-(b-1)%(d/i)-1));
			}
		}
		cout<<res<<'\n';
	}
	return 0;
}
