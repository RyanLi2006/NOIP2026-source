#include<bits/stdc++.h>
using namespace std;
#define ll long long
ll a,b;
int c,T;
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	
	ios::sync_with_stdio(0);
	cin.tie(0);
	
	cin>>c>>T;
	while (T--){
		cin>>a>>b;
		if (a == b){
			cout<<a<<'\n';
			continue;
		}
		if (a > b)  swap(a,b);
		ll k = b-a;
		ll x;
		if (k < a){
			if (a%k == 0){
				x = 0;
			}
			else{
				int t = a/k;
				x = k*(t+1)-a;
				
			}
			cout<<(a+x)/k*(b+x)<<'\n';
		}
		else{
			x = 1e9+3;
			for (int i = 1;i*i <= k;i++){
				if (k%i != 0)  continue;
				if (i >= a)  x = min(x,i-a);
				if (k/i >= a)  x = min(x,k/i-a);
			}
			cout<<b+x<<'\n';
		}
	}
	
	return 0;
}
