#include<bits/stdc++.h>
using namespace std;

#define int long long
#define PII pair<int,int>
#define fi first
#define se second
#define pb push_back
#define mk make_pair

const int inf=2e18;
int cid,T,a,b,ans;

void check(int x){
	if(x<0) return;
	ans=min(ans,(a+x)*(b+x)/__gcd(a+x,b+x));
}

signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	cin>>cid>>T;
	while(T--){
		ans=inf;
		cin>>a>>b;
		if(a==b){
			cout<<a<<"\n";
			continue;
		}
		if(a>b) swap(a,b);
		int d=b-a;
		if(d<=10000){
			for(int i=1;i<=d;i++) check(i);
		}
		else{
			for(int i=1;i*i<=d;i++){
				if(d%i==0) check(i-a),check((d/i)-a);
			}	
		}
		int k=(b-1)/d;
		check(k*(b-a)-a);
		check(0); 
		cout<<ans<<"\n";
	}
	return 0;
}

/*
T1:
let a <= b,

gcd(a+x,b+x)=gcd(a+x,b-a)

1' a+x|b-a
-> the lcm=b+x.

2' a+x=k(b-a)
-> the lcm=(a+x)(b+x)/(b-a)
so the x should be as small as possible.

ok,I get the prob.
*/ 
