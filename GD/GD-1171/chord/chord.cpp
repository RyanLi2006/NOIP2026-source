#include<bits/stdc++.h>
#define lp long long
using namespace std;
int Case,T;
lp a,b,Min;
void update(const int &d){
	int x;
	lp aa,bb;
	if(a%d==0) x=0;
	else x=(d-a%d);
	aa=a+x;
	if(b%d==0) x=0;
	else x=(d-b%d);
	bb=b+x;
	Min=min(Min,(lp)(aa/__gcd(aa,bb)*bb));
}
int main(){
	ios::sync_with_stdio(false),cin.tie(NULL),cout.tie(NULL);
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	
	cin>>Case>>T;
	while(T--){
		cin>>a>>b;
		if(a==b){
			cout<<a<<'\n';
			continue;
		}
		if(a<b) swap(a,b);
		int _=a-b;
		Min=1e18;
		for(int d=1;d*d<=_;++d)
			if(_%d==0) update(d),update(_/d);
		cout<<Min<<'\n';
	}
	return 0;
}
