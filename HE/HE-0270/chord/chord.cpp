#include<bits/stdc++.h>
using namespace std;
long long a,b,c,ans;
long long check(long long x){
	long long d=x-((a-1)%x+1);
	return (a+d)*(b+d)/__gcd(a+d,b+d);
}
void solve(){
	cin>>a>>b;
	if(a>b)swap(a,b);
	c=b-a,ans=check(1);
	for(long long i=1;i*i<=c;i++)
		if(c%i==0)
			ans=min({ans,check(i),check(c/i)});
	cout<<ans<<"\n";
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);cin.tie(0);
	int C,T;
	cin>>C>>T;
	while(T--)solve();
	return 0;
}
