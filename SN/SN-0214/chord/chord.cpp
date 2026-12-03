//zzq SN-0214 tyz 张之奇 西安市铁一中学 
#include <bits/stdc++.h>
using namespace std;

int cas;
long long a,b;

long long work(long long x){return ((a+x)*(b+x)/__gcd(a+x,b+x));}

void solve(){
	cin>>a>>b;
	if (a==b){
		cout<<a<<"\n";
		return ;
	}
	if (a>b)	swap(a,b);
	long long d=b-a,ans=(a*b/__gcd(a,b));
	for (long long i=1;i*i<=d;i++) if (d%i==0){
		ans=min(ans,work(((a+i-1)/i)*i-a));
		ans=min(ans,work(((a+(d/i)-1)/(d/i))*(d/i)-a));
	}
	cout<<ans<<"\n";
}

int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	int T; for (cin>>cas>>T;T--;)
	solve();
	return 0;
}
