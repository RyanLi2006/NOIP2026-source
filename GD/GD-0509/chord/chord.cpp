#include<bits/stdc++.h>
#define int long long
using namespace std;
int query(int a,int b){
	if (a<b) swap(a,b);
	if (a==b) return a;
	int tmp=a-b,ans=1e18;
//	cout<<a<<" "<<b<<"\n";
	for (int i=1;i*i<=tmp;i++)
		if (tmp%i==0){
			int x=((b-1)/i+1)*i-b;
			ans=min((a+x)*(b+x)/i,ans);
			int j=tmp/i;
			x=((b-1)/j+1)*j-b;
//			cout<<x<<" ";
			ans=min((a+x)*(b+x)/j,ans);
		}
	return ans;
}
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int id,T;
	scanf ("%lld%lld",&id,&T);
	while (T--){
		int a,b;
		scanf ("%lld%lld",&a,&b);
		printf("%lld\n",query(a,b));
	}
	
	return 0;
}
/*
0 1
8 3
*/
