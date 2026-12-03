#include<bits/stdc++.h>
#define sjh0626s return
#define code 0
#define ll long long
#define int ll
#define PII pair<int,int>
#define all(v) v.begin(),v.end()
using namespace std;
int T=1,c,a,b,d;
int mn;
void solve(){
	cin>>a>>b;
	if(a==b){
		cout<<a<<"\n";
		return;
	}
	mn=a/__gcd(a,b)*b;
	d=abs(a-b);
	int x=a,y=b;
	for(int i=1;i*i<=d;i++){
		if(d%i!=0)continue;
		a=x,b=y;
		if(a%i!=0)a=(a/i+1)*i;
		if(b%i!=0)b=(b/i+1)*i;
		mn=min(a/__gcd(a,b)*b,mn);
		a=x,b=y;
		int k=d/i;
		if(a%k!=0)a=(a/k+1)*k;
		if(b%k!=0)b=(b/k+1)*k;
		mn=min(a/__gcd(a,b)*b,mn);
	}
	cout<<mn<<"\n";
}
signed main(){
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c>>T;
	while(T--)solve();
	sjh0626s code;
}