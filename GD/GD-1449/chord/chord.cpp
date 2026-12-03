#include<bits/stdc++.h>
#define int long long
using namespace std;;
int tskid,t,a,b,x,sq,ans;
inline int calc(int p,int q){return q-(q%p)+p;}
inline int lcm(int a,int b){return a/__gcd(a,b)*b;}
void sol(void){
	cin>>a>>b;
	if(a==b){
		cout<<b<<"\n";
		return;
	}
	if(b>a)swap(a,b);
	x=a-b;
	sq=sqrt(x);
	ans=lcm(a,b);
	for(int i=1,res;i<=sq;i++){
		if(x%i==0){
			res=calc(i,a);
			ans=min(ans,lcm(res,res-a+b));
			res=calc(x/i,a);
			ans=min(ans,lcm(res,res-a+b));
		}
	}
	cout<<ans<<'\n';
}
signed main(){ 
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);cout.tie(0);
	cin>>tskid>>t;
	while(t--)sol();
	return 0;
}
