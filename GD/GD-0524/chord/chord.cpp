#include<bits/stdc++.h>
#define int long long
using namespace std;
const int INF=1e18+3;
void solve(){
	int a,b;
	cin>>a>>b;
	//cout<<__gcd(a,b)<<'\n';
	if(a>b)swap(a,b);
	if(b==a){
		cout<<b<<'\n';
		return ;
	}
	int minn=INF,P=b-a;
	for(int i=1;i*i<=P;i++){
		if(P%i==0){
			int x=i,c=x-a%x;
			if(a%x==0)minn=min(minn,(a/x)*(b/x)*x);
			minn=min(minn,((a+c)/x)*((b+c)/x)*x);
			x=P/i,c=x-a%x;
			if(a%x==0)minn=min(minn,(a/x)*(b/x)*x);
			minn=min(minn,((a+c)/x)*((b+c)/x)*x);
		}
	}
	cout<<minn<<'\n';
	return ;
}
signed main(){
	ios::sync_with_stdio(0);
	cin.tie(0);
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int c,T;
	cin>>c>>T;
	while(T--)solve();
	return 0;
}
