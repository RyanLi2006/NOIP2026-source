#include <bits/stdc++.h>
#define int long long
using namespace std;
int A,B,ans;
int work(int x)
{
	int rem=x-A%x;
	if(rem==x) rem=0;
	return (A+rem)*(B+rem)/x;
}
int solve()
{
	scanf("%lld%lld",&A,&B);ans=A*B;
	if(A==B) return A;
	int dif=abs(A-B);
	for(int i=1;i*i<=dif;i++) if(dif%i==0) ans=min({ans,work(i),work(dif/i)});
	return ans;
}
signed main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int tid,t;
	cin>>tid>>t;
	while(t--) printf("%lld\n",solve());
}
