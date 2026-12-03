//freopen!!!!

#include<bits/stdc++.h>
#define int long long

using namespace std;
const int inf=1e18;
int a,b;
vector<int>v;
//algorithms
int getnum(int x,int d) {
	int l=1,r=inf/d;
	while(l<r) {
		int mid=l+r>>1;
		if(mid*d>=x)r=mid;
		else l=mid+1;
	}
	return l*d;
}
void fac(int d) {
	for(int i=1;i*i<=d;++i) {
		if(d%i==0)v.push_back(i),v.push_back(d/i);
	}
//	sort(v.begin(),v.end());
}
//functions
void solve() {
	v.clear();
	cin>>a>>b;
	if(a>b)swap(a,b);
	int d=b-a;
	if(d==0) {
		cout<<a<<"\n";
		return;
	}
	fac(d);
	int ans=inf;
//	int id=0;
	for(auto t:v) {
		int num=getnum(b,t)-b;
//		if(ans>(a+num)*(b+num)/__gcd(a+num,b+num))id=num;
		ans=min(ans,(a+num)*(b+num)/__gcd(a+num,b+num));
	}
//	int num=getnum(b,d)-b;
//	a+=num,b+=num;
	cout<<ans<<"\n";
//	cout<<a+id<<" "<<b+id<<" "<<__gcd(a+id,b+id);
}

signed main() {
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin.tie(nullptr)->sync_with_stdio(false);
	int c,t;
	cin>>c>>t;
	while(t--)solve();
	//
	return 0;
}
//finished at 10am
//writer:Danny_F61
//luogu uid:1813223
//maybe i am better at math
//big#Surprise@26
//isn't it a big surprise ccf gives us?
/*
0 1
15537 98749
*/
