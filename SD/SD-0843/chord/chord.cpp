#include<bits/stdc++.h>
using namespace std;
#define int long long

int lcm(int x,int y){return x/__gcd(x,y)*y;}

signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	int c,t;
	cin>>c>>t;
	while(t--){
		int a,b;
		cin>>a>>b;
		if(a>b)swap(a,b);
		if(a==b){
			cout<<a<<endl;
			continue;
		}
		if(a>b-a){
			int y=(b-1)/(b-a);
			int x=y*(b-a)-a;
			cout<<lcm(a+x,b+x)<<endl;
			continue;
		}
		int tmp=b-a;
		int minn=4e18;
		for(int i=1ll;i*i<=tmp;i++){
			if(tmp%i==0){
				int one=i;
				int sec=tmp/i;
				if(one>=a){
					int x=one-a;
					minn=min(minn,lcm(a+x,b+x));
				}
				if(sec>=a){
					int x=sec-a;
					minn=min(minn,lcm(a+x,b+x));
				}
			}
		}
		cout<<minn<<endl;
	}
}

