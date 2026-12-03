#include<iostream>
#include<algorithm>
#define int long long
using namespace std;
const int N=1e5+5;
int a,b;
int n;
int val[N];
inline void solve(){
	cin>>a>>b;
	if(a>b)swap(a,b);
	int d=b-a;
	if(d==1){
		cout<<a*b/__gcd(a,b)<<'\n';
		return;
	}
	if(d==0){
		cout<<a<<'\n';
		return;
	}
	if(a>d){
		int x=a%d;
		x=d-x;
		cout<<min((a+x)*(b+x)/__gcd(a+x,b+x),a*b/__gcd(a,b))<<'\n';
	}else{
		n=0;
		for(int i=1;i*i<=d;++i){
			if(i*i==d)val[++n]=i;
			else if(d%i==0)val[++n]=i,val[++n]=d/i;
		}
		sort(val+1,val+n+1);
		int x=val[lower_bound(val+1,val+n+1,a)-val];
		cout<<b+x-a<<'\n';
	}
}
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	int C,T;
	cin>>C>>T;
	while(T--)solve();
	return 0;
}
