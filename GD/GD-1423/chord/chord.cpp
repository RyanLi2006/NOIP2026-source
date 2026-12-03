#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
ll c,t,a,b,minn;
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(nullptr);cout.tie(nullptr);
	cin>>c>>t;
	while(t--){
		minn=1e18;
		ll m,n,val;
		cin>>a>>b;
		if(a>b) swap(a,b);
		ll del=b-a;
		if(del==0){
			cout<<a<<"\n";continue;
		}
		for(ll i=1;i*i<=del;i++){
			if(del%i==0){
				ll y=del/i;
				m=a/i,n=b/i;
				if(a%i!=0){
					m++,n++;
				}
				//cout<<m<<" "<<n<<" "<<i<<"\n";
				val=m*n*i;
				minn=min(minn,val);
				m=a/y,n=b/y;
				if(a%y!=0) m++,n++;
				val=m*n*y;
				minn=min(minn,val);
			}
		}
		cout<<minn<<"\n";
	}
}
