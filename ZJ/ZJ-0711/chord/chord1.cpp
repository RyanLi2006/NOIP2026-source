#include<bits/stdc++.h>
#define int long long
using namespace std;
void solve(){
	int a,b;cin>>a>>b;
	if(a>b)swap(a,b);
	if(a==b){
		cout<<a<<'\n';
		return;
	}
	int c=b-a,ans=1ll<<60;
	int sq=sqrt(c);
	for(int i=1;i<sq;i++)if(c%i==0){
		int j=c/i;
		int A=(a+j-1)/j*j,B=(b+j-1)/j*j;
		int cur=A/j*B;
		if(cur<ans)ans=cur;
		else break;
	}
	for(int i=sq;i>=1;i--)if(c%i==0){
		int j=i;
		int A=(a+j-1)/j*j,B=(b+j-1)/j*j;
		int cur=A/j*B;
		if(cur<ans)ans=cur;
		else break;
	}
	cout<<ans<<'\n';
}
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);cin.tie(0);
	int c,T;cin>>c>>T;
	while(T--)solve();
	return 0;
}
/*
8:53 75pts O(T sqrt|a-b|)
*/
