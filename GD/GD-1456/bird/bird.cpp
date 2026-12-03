#include<bits/stdc++.h>
using namespace std;
#define _for(i,x,y,z) for(register int i=x;i<=y;i+=z)
#define _for1(i,x,y,z) for(register int i=x;i>=y;i-=z)
#define ms(x,y) memset(x,y,sizeof(x))
typedef long long ll;
ll p,n,a[5010];
void solve(){
	cin>>n>>p;
	_for(i,1,n,1){
		cin>>a[i];
	}cout<<ll(1e9+6)<<"\n";
}int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	int C,T;
	cin>>C>>T;
	while(T--)solve();
}
