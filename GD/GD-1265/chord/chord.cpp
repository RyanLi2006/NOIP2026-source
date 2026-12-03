#include<bits/stdc++.h>
using namespace std;
#define int long long
int c,t,a,b;
void __(){
	cin>>a>>b;
	if(a == b){
		cout<<a<<'\n';
		return ;
	}
	if(a>b) swap(a,b);
	int num = b-a,ans = 1e18;
	for(int i = 1;i*i<=num;++i){
		if(num%i == 0){
			//i*mid>=a ×îĞ¡µÄmid
			int l = 1,r = 1000000000;
			while(l<r){
				int mid = l+r>>1;
				if(i*mid>=a) r = mid;
				else l = mid+1;
			}
			int x = i*r-a;
			ans = min(ans,(a+x)*(b+x)/i);
			l = 1,r = 1000000000;
			int j = num/i;
			while(l<r){
				int mid = l+r>>1;
				if(j*mid>=a) r = mid;
				else l = mid+1;
			}
			x = j*r-a;
			ans = min(ans,(a+x)*(b+x)/j);
		}
	}
	cout<<ans<<'\n';
}
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c>>t;
	while(t--) __();
}
