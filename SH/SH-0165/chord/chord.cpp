//RP++;
#include <bits/stdc++.h>
#define int long long
using namespace std;
const int N=1e6+10;
int c,t,a,b,pr[N],pc;bool np[N];
unordered_map<int,int> dv;
vector<int> prs,divs;
void Euler_Sieve(int x) {
	np[0]=np[1]=true;
	for (int i=2; i<=x; i++) {
		if (!np[i]) pr[++pc]=i;
		for (int j=i; i*j<=x; j++)
			np[i*j]=true;
	}
}
void dfs(int u,int val) {
//	cerr<<"bushi "<<val<<endl;
	if (u==prs.size()) {
		divs.push_back(val);
		return;
	}
	for (int i=0,mul=1; i<=dv[prs[u]]; i++)
		dfs(u+1,val*mul),mul*=prs[u];
}
int LCM(int a,int b) {
	return a/__gcd(a,b)*b;
}
signed main() {
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	scanf("%lld%lld",&c,&t);
	Euler_Sieve(1e6);
	while (t--) {
		scanf("%lld%lld",&a,&b);
		if (a==b) {
			printf("%lld\n",a);
			continue;
		}
		if (a>b) swap(a,b);
		int x=b-a,ans=LCM(a,b);
		prs.clear(),dv.clear();
		for (int i=1; i<=pc; i++) {
			if (x%pr[i]==0) prs.push_back(pr[i]);
			while (x%pr[i]==0) dv[pr[i]]++,x/=pr[i];//cerr<<"Brooo "<<dv[pr[i]]<<endl;
		}
		if (x>1) dv[x]++,prs.push_back(x);
		divs.clear(),dfs(0,1);
		for (int d:divs) {
			x=d*((a+d-1)/d)-a;
//			cerr<<"meiju "<<d<<':'<<x<<endl;
			ans=min(ans,LCM(a+x,b+x));
		}
		printf("%lld\n",ans);
	}
	return 0;
}
/*
lcm(a,b)=ab/gcd(a,b-a)
lcm(a+x,b+x)=(a+x)(b+x)/gcd(a+x,b-a)
so,we want gcd larger&x smaller
so,we meiju the factors of b-a(d|b-a)
and find the smallest x that d|a+x
done.
*/
