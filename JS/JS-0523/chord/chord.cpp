#include <bits/stdc++.h>
using namespace std;
#define int long long

unordered_set<int> lcms;

int gcd(int a,int b) {
	int q,w,e;
	q = a,w = b;
	while(q % w) {
		e = q % w;
		q = w;
		w = e;
	}
	return (a / w) * b;
}

int lcm(int a,int b) {
	int q,w,e;
	q = a,w = b;
	while(q % w) {
		e = q % w;
		q = w;
		w = e;
	}
	return w;
}

int c;
int t,a,b;

signed main(){
	freopen("chord.out","w",stdout);
	freopen("chord.in","r",stdin);
	try{
	cin>>c>>t;
	for(int j = 0;j < t;++j) {
		cin>>a>>b;
		//cout<<"run "<<endl;
		int r = INT_MAX;
		int lm = a + b;
		for(int i = 0;i < lm;++i) {
			const int rc = lcm(a+i,b+i);
			if(lcms.count(rc)) continue;
			r = min(r,((a+i)/rc)*(b+i));
			lcms.insert(rc);
		}
		cout<<r<<endl;
		lcms.clear();
	}
}catch(...){}
	return 0;
}
