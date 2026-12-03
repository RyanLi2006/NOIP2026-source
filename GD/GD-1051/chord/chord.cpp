#include<bits/stdc++.h>
#define int long long
#define ll __int128
using namespace std;
int a,b,d;
ll ans,aa,bb;
void check(int x){
	aa=a,bb=b;
	aa=(aa-1)/x+1,aa*=x;
	bb=(bb-1)/x+1;
	aa*=bb;
	if(ans==-1||ans>aa)ans=aa;
}
void solve(){
	cin>>a>>b;
	if(a==b){
		cout<<a<<"\n";
		return;
	}
	d=abs(a-b);
	ans=-1;
	for(int i=1;i*i<=d;i++)
		if(d%i==0){
			check(i);
			if(i*i!=d)check(d/i);
		}
	cout<<(int)ans<<"\n";
}
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);cout.tie(0);
	int T;
	cin>>T>>T;
	while(T--)solve();
	return 0;
}
