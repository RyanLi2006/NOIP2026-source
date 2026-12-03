#include<bits/stdc++.h>
#define int long long
#define pii pair<int,int>
#define mod 998244353
#define INF 1'000'000'000'000'000'000
#define bcstr basic_string
#define i128 __int128
using namespace std;
int qx,T,a,b;
int gcd(int x,int y){return (y==0?x:gcd(y,x%y));}
int cal(int x){
	int bb=(b+x-1)/x*x,aa=a+(bb-b);
	return aa/gcd(aa,bb)*bb;
}
void work(){
	cin>>a>>b;if(a>b) swap(a,b);
	int d=b-a,ans=a/gcd(a,b)*b;
	for(int i=1;i*i<=d;i++){
		ans=min(ans,cal(i));
		if(i*i<d) ans=min(ans,cal(d/i));
	}
	cout<<ans<<'\n';
}
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>qx>>T;
	while(T--) work();
	return 0;
}
