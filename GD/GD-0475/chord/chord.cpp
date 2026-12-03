#include<bits/stdc++.h>
#define ll long long
#define fo(i,x,y) for(int i=(x);i<=(y);i++)
#define fr(i,x,y) for(int i=(x);i>=(y);i--)
using namespace std;
int a,b;
ll ans;
void upd(int x){
	const ll y=(x-a%x)%x,u=a+y,v=b+y;
	ans=min(ans,u*v/x);
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin.tie(0)->sync_with_stdio(0);
	int c,t;
	cin>>c>>t;
	while(t--){
		cin>>a>>b;
		ans=1ll*a*b/__gcd(a,b);
		const int x=abs(a-b);
		for(int j=1;j*j<=x;j++){
			if(x%j==0){
				upd(j);
				if(j<x/j){
					upd(x/j);
				}
			}
		}
		cout<<ans<<'\n';
	}
	return 0;
}
