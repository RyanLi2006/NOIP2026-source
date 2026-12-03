#include<bits/stdc++.h>
#define int long long
using namespace std;
typedef long long ll;
typedef pair<int,int> PII;
typedef array<int,3> ar;
const int N=5e5+5;
int c,_,a,b;
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	cin>>c>>_;
	while(_--){
		cin>>a>>b;
		if(a>b) swap(a,b);
		if(a==b){
			cout<<a<<'\n';continue;
		}
		if(b%a==0){
			cout<<b<<'\n';continue;
		}
		int c=b-a;
		int ans=a*b/(__gcd(a,b));
		for(int i=1;i*i<=c;i++){
			if(c%i==0){
				int x=i;
				int aa=a+(x-a%x),bb=b+(x-a%x);
				ans=min(ans,aa/__gcd(aa,bb)*bb);
				x=c/i;
				aa=a+(x-a%x),bb=b+(x-a%x);
				ans=min(ans,aa/__gcd(aa,bb)*bb);
			}
		}
		cout<<ans<<'\n';
	}
	return 0;
}