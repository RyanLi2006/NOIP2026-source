#include<bits/stdc++.h>

using namespace std;

#define int long long

#define rp(i,j,k) for(int i=(j);i<=(k);i++)
#define pr(i,j,k) for(int i=(j);i>=(k);i--)
#define pii pair<int,int>
#define mp make_pair
#define vi vector<int>
#define sz(x) ((int)(x).size())
void gmax(int &x,int y){x=max(x,y);}
void gmin(int &x,int y){x=min(x,y);}

int a,b,ans;

void check(int x){
	int y=(a-1)/x+1;
	int z=(b-1)/x+1;
	gmin(ans,y*z*x);
	return;
}

void solve(){
	cin>>a>>b;
	ans=2e18;
	if(a==b){
		cout<<a<<"\n";
		return;
	}
	if(a<b)swap(a,b);
	int d=a-b;
	for(int i=1;i*i<=d;i++)
		if(d%i==0){
			check(i);
			check(d/i);
		}
	cout<<ans<<"\n";
	return;
}

signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	int c,t;cin>>c>>t;
	while(t--)solve();
	return 0;
}