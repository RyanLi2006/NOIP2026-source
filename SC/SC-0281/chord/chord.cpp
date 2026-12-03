#include<bits/stdc++.h>
using namespace std;
#define int long long 
#define pi pair<int,int>
#define ull unsigned long long
int lcm(int a,int b){return a*b/__gcd(a,b);}
void work(){
	int a,b;cin>>a>>b;
	if(a==b){cout<<a<<"\n";return;}
	int d=abs(a-b);
	int ans=lcm(a,b);
	for(int i=1;i*i<=d;i++){
		if(d%i==0){
			ans=min(ans,lcm(a+(i-a%i),b+(i-a%i)));
			ans=min(ans,lcm(a+((d/i)-a%(d/i)),b+((d/i)-a%(d/i))));
		}
	}
	cout<<ans<<"\n";
}
signed main(){
	ios::sync_with_stdio(false);
	cin.tie(0),cout.tie(0);
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int c,t;cin>>c>>t;
	while(t--)work();
	return 0;
}