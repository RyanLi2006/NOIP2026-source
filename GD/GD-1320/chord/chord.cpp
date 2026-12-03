#include<bits/stdc++.h>
using namespace std;
#define int long long
int a,b;
int get(int t){//get x
	return (a%t==0)?0:t-a%t;
}
void solve(){
	cin>>a>>b;
	if(a>b)swap(a,b);
	int c=b-a;
	if(c==0){
		cout<<b<<"\n";
		return;
	}
	int ans=a*b;
	for(int i=1;i*i<=c;i++){
		if(c%i==0){
			int x=get(i);
			ans=min(ans,(a+x)*(b+x)/__gcd(a+x,b+x));
			x=get(c/i);
			ans=min(ans,(a+x)*(b+x)/__gcd(a+x,b+x));
		}
	}
	cout<<ans<<"\n";
	return;
}
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	int C,T;
	cin>>C>>T;
	while(T--)solve();
	return 0;
}
