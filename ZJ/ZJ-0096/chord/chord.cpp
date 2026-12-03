#include<bits/stdc++.h>
using namespace std;
long long a,b,c,ans,p,j;
inline void solve(){
	cin>>a>>b;
	if(a>b) swap(a,b);
	c=b-a;
	ans=b*a;
	if(a==b){
		cout<<a<<'\n';
		return ;
	}
	for(long long i=1;i*i<=c;i++){
		if(c%i==0){
			j=c/i;
			p=i-a%i;
			p%=i;
			ans=min(ans,(a+p)/i*(b+p));
			p=j-a%j;
			p%=j;
			ans=min(ans,(a+p)/j*(b+p));
		}
	}
	cout<<ans<<'\n';
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0), cout.tie(0);
	int opt,T=1;
	cin>>opt>>T;
	while(T--) solve();
} 
