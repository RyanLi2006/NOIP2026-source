#include<bits/stdc++.h>
using namespace std;
using ci=const int;using ui=unsigned int;using cui=const unsigned int;using ll=long long;
using cll=const long long;using ull=unsigned long long;using cull=const unsigned long long;
namespace MAIN{
cui N=1e5+5;
ui a,b,x,c[N],cnt;
inline int main(){
	cin>>a>>b;
	if(a>b)swap(a,b);
	x=b-a,cnt=0;
	if(a>x){
		if(x)cnt=(a+x-1)/x*x;else cnt=a;
		cout<<(ull)cnt*(x+cnt)/__gcd(cnt,x+cnt)<<"\n";
		return 0;
	}
	for(ui i=1,r=sqrt(x);i<=r;i++)
		if(x%i==0)c[++cnt]=i,c[++cnt]=x/i;
	sort(c+1,c+1+cnt);
	cout<<x+*lower_bound(c+1,c+1+cnt,a)<<"\n";
	return 0;
}
}
int main(){
	freopen("chord.in","r",stdin);freopen("chord.out","w",stdout);
	ios_base::sync_with_stdio(0),cin.tie(0),cout.tie(0);
	ui t=1;cin>>t>>t;while(t--)MAIN::main();
	return 0;
}
