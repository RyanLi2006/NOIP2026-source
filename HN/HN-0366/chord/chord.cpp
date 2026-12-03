#include<bits/stdc++.h>
#define int long long
using namespace std;
int lcm(int x,int y){return x/__gcd(x,y)*y;}
void work(){
	int a,b;cin>>a>>b;
	if(a<b)swap(a,b);
	if(a==b){
		cout<<a<<'\n';
		return;
	}
	int v=a-b;
	int s=1e18;
	for(int i=1;i*i<=v;i++){
		if(v%i)continue;
		{
			// gcd(v,a+x)=i
			int x=(a+i-1)/i*i-a;
			s=min(s,lcm(a+x,b+x));
		}
		{
			// gcd(v,a+x)=v/i
			int k=v/i;
			int x=(a+k-1)/k*k-a;
			s=min(s,lcm(a+x,b+x));
		}
	}
	cout<<s<<'\n';
}
signed main(){
	ios::sync_with_stdio(0),cin.tie(0);
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int c,t;cin>>c>>t;
	while(t--)work();
	return 0;
}
// 8:44 过 chord