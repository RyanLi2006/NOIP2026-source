#include<bits/stdc++.h>
#define int long long
using namespace std;
int a,b,ans;
inline int lcm(int x,int y){return x/__gcd(x,y)*y;}
inline void chk(int x){
	int h=(x-b%x)%x;
	ans=min(ans,(a+h)*(b+h)/x);
}
inline void sol(){
	cin>>a>>b,ans=lcm(a,b);
	if(a<b)swap(a,b);int m=a-b;
	for(int i=1;i*i<=m;++i)
		if(m%i==0)chk(i),chk(m/i);
	cout<<ans<<'\n';
} 
signed main(){
	freopen("chord.in","r",stdin);freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0),cin.tie(0);
	int T;cin>>T>>T;while(T--)sol();return 0;
}
