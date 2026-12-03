#include<bits/stdc++.h>
using namespace std;

typedef long long ll;

int gcd(int x,int y){
	return y>0?gcd(y,x%y):x;
}

ll lcm(int x,int y){
	return 1ll*x/gcd(x,y)*y;
}

ll get1(int a,int b){
	int x=b-a;
	if(x==0) return a;
	int d=ceil(a*1.0/x);
	int a_=1ll*x*d;
	int b_=b+a_-a;
	return lcm(a_,b_);
}

ll find(int x,int y){
	int ans=0;
	for(int i=1;i*i<=y;++i)if(y%i==0){
		int a=i,b=y/i;
		if(a>=x) ans=max(ans,y/a);
		if(b>=x) ans=max(ans,y/b);
	}
	return ans;
}

ll get2(int a,int b){
	int x=b-a;
	int d=find(a,x);
	int a_=x/d;
	int b_=b+a_-a;
	return lcm(a_,b_);
}

void work(){
	int a,b;
	cin>>a>>b;
	if(a>b) swap(a,b);
	if(a<b-a) cout<<get2(a,b)<<'\n';
	else cout<<get1(a,b)<<'\n';
}

int c,t;
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	cin>>c>>t;
	while(t--) work();
	return 0;
}

