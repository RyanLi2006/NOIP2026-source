#include <bits/stdc++.h>
#define ll long long 
using namespace std;
ll c,t,a,b,ans;


int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	cin >> c >> t;
	while(t--){
		cin >> a >> b;ll x= 0;
		if(a == b){
			cout << a <<"\n";
			continue;
		}
		if(a>b){
			swap(a,b);
		}//ÈÃb>a
		ll pl;
		if(a == 0){
			pl = b+1;
		}
		else pl = b/a;
		ans = -1; 
		for(ll k = pl;k>=1;k--){

			ll l = 0,r = (a-1)*b,mid = (l+r)>>1,as = -1;
			while(l<=r){
				if((k-1)*mid == b-a*k){
					as = mid;break;
				}
				if((k-1)*mid <b-a*k){
					l = mid+1;
				}
				else r = mid-1;
				mid = (l+r)>>1;
			}
			if((k-1)*mid == b-a*k){
				as = mid;
			}
			else if((k-1)*l == b-a*k){
				as = l;
			}
			else if((k-1)*r == b-a*k){
				as = r;
			}
			if((k-1)*as == b-a*k){
				if(ans == -1){
					ans = as;
					
				}
				else ans = min(ans,as);
			}
			
		}
		if(ans == -1){
			cout << a*b<<"\n";
		}
		else cout << ans+b<<"\n";
		

		
	}
	return 0;
} 
