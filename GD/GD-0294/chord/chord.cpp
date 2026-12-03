#include <iostream>
#include <stdio.h>
#include <vector>
#include <algorithm>
using namespace std;
#define int long long

int gcd(int a,int b){
	if(a==0 || b==0)return a+b;
	return gcd(b,a%b);
}

void do_it(){
	int a,b;
	cin>>a>>b;
	if(a>b)swap(a,b);
	if(a==b){
		cout<<a<<endl;return;
	}
	int t=b-a;
	vector<int> fct;
	for(int i=1;i*i<=t;i++){
		if(t%i==0){
			fct.push_back(i);
			if(i!=t/i){
				fct.push_back(t/i);
			}
		}
	}
	sort(fct.begin(),fct.end());
	int ans=0x5fffffffffffffff;
	for(auto k:fct){
		int x=(a%k==0)?0:k-a%k;
		int g=gcd(a+x,b+x);
		int ans2=(a+x)/g*(b+x);
		ans=min(ans,ans2);
	}
	cout<<ans<<endl;
}

signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int c,t;
	cin>>c>>t;
	while(t--){
		do_it();
	}
	return 0;
}
