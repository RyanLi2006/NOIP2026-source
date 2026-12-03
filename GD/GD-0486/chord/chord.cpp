#include<bits/stdc++.h>
using namespace std;
int f(int a,int b){return a%b==0?a:a+b-a%b;}
void solve(){
	int a,b,c;cin>>a>>b;
	if(a==b)return cout<<a<<'\n',void();
	c=abs(a-b);
	long long ans=1ll<<60;
	for(int i=1;i<=c/i;i++){
		if(c%i!=0)continue;
		ans=min(ans,1ll*f(a,i)*f(b,i)/i);
		if(i!=c/i)ans=min(ans,1ll*f(a,c/i)*f(b,c/i)/(c/i));
	}
	cout<<ans<<'\n';
}
int main(){
	ios::sync_with_stdio(0),cin.tie(0);cout.tie(0);
	freopen("chord.in","r",stdin),freopen("chord.out","w",stdout);
	int _,T;cin>>_>>T;
	while(T--)solve();
}
