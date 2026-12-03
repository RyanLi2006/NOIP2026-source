#include <bits/stdc++.h>
#define int long long
using namespace std;
const int inf=1e18+8,N=1e5+5;
int a,b,ans;
int k[N],cnt;

int gcd(int x,int y){
	if(x%y==0) return y;
	else return gcd(y,x%y);
}
int lcm(int x,int y){return x*y/gcd(x,y);}

int ud(int x,int y){
	//x/y
	if(x%y==0) return x/y;
	else return x/y+1;
}

void solve(){
	cin>>a>>b;
	if(a==b){
		cout<<a<<"\n";
		return;
	}
	if(a>b) swap(a,b);
	int d=b-a;
	ans=lcm(a,b);
	for(int i=2;i*i<=d;i++){
		if(d%i==0){
			k[++cnt]=i;
			if(i*i!=d) k[++cnt]=d/i;
		}
	}
	k[++cnt]=d;
	
	for(int i=1;i<=cnt;i++){
		ans=min(ans,ud(a,k[i])*ud(b,k[i])*k[i]);
	}
	cout<<ans<<"\n";
	cnt=0;
}

signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	int cc,q;
	cin>>cc>>q;
	while(q--) solve();
	return 0;
}