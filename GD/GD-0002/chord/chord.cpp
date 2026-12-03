#include<bits/stdc++.h>
using namespace std;
#define int long long
#define psb push_back
#define f(i,l,r) for(int i=l,R##R=r;i<=R##R;++i)
#define g(i,l,r) for(int i=l,R##R=r;i>=R##R;--i)
const int N=2e6+10;
int a,b,as;
int gt(int x){
	return (a+x)*(b+x)/__gcd(a+x,b+x);
}
void mian(){
	cin>>a>>b; as=gt(0);
	if(a<b) swap(a,b);
	for(int i=1;i*i<=a-b;++i) if((a-b)%i==0) as=min({as,gt(i-(b-1)%i-1),gt((a-b)/i-(b-1)%((a-b)/i)-1)});
	cout<<as<<'\n';
}
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0); cin.tie(0),cout.tie(0);
	int C,T=1; cin>>C>>T; f(i,1,T) mian();
	return 0;
}
