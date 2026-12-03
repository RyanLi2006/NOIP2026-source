#include<bits/stdc++.h>
#define int long long
#define size(s) ((int)s.size())

using namespace std;

const int inf=1e18;

long long a,b,ans;

int ask(int a,int b){
	__int128 pp=inf,qq=a;
	qq=qq/__gcd(a,b)*b;
	return min(pp,qq);
}

int get(int x){
	return ask(a+x,b+x);
}

void solve(){
	cin>>a>>b;
	if(a==b){
		cout<<a<<"\n";
		return;
	}
	int d=abs(a-b);
	ans=inf;
	for(int i=1;i*i<=d;i++) if(d%i==0){
		ans=min(ans,get(i-(a-1)%i-1));
		ans=min(ans,get(d/i-(a-1)%(d/i)-1));
	}
	cout<<ans<<"\n";
}

signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	int t;
	cin>>t>>t;
	while(t--) solve();//,clean();
}
