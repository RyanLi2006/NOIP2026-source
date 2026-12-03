#include <bits/stdc++.h>
#define FOR(i,s,e) for(int i=s;i<=e;++i)
#define ROF(i,e,s) for(int i=e;i>=s;--i)
#define int long long
using namespace std;
const int N=2e5+5;
int c,t;
int a,b;
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
	cin >> c >> t;
	while(t--){
		int a,b;
		cin >> a >> b;
		if(a>b) swap(a,b);
		if(a==b){
			cout << a << endl;
			continue;
		}
		if(a==b-1){
			cout << a*b << endl;
			continue; 
		}
		int x=b-a;
		int maxn=x;
		if(x>=a){
			FOR(i,1,sqrt(x)){
				if(x%i==0){
					if(i>=a){
						maxn=min(maxn,i-a);
					}
					if(x/i>=a){
						maxn=min(maxn,x/i-a);
					}
				}
			}
			a+=maxn,b+=maxn;
			cout << a*b/min(a,x) << endl;
		}
		else{
			int y=a/x,z=a%x;
			y+=(z>0);
			a=x*y;
			b=a+x;
			cout << a*b/x << endl;
		}
	}
	return 0;
}

