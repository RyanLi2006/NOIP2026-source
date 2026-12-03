#include<bits/stdc++.h>
#define int long long
using namespace std;
inline bool pan(int x,int y) {
	return (x%y==0||y%x==0);
}
inline int an(int x,int y) {
	return x*y/__gcd(x,y);
}
int a,b,c;
inline int zhankai(int x) {
	if(pan(a+x,c))
		return an(a+x,b+x);
	if(pan(a+x+1,c))
		return an(a+x+1,b+x+1);
	if(pan(a+x+2,c))
		return an(a+x+2,b+x+2);
	if(pan(a+x+3,c))
		return an(a+x+3,b+x+3);
	if(pan(a+x+4,c))
		return an(a+x+4,b+x+4);
	if(pan(a+x+5,c))
		return an(a+x+5,b+x+5);
	if(pan(a+x+6,c))
		return an(a+x+6,b+x+6);
	if(pan(a+x+7,c))
		return an(a+x+7,b+x+7);
	if(pan(a+x+8,c))
		return an(a+x+7,b+x+7);
	if(pan(a+x+9,c))
		return an(a+x+7,b+x+7);
	if(pan(a+x+10,c))
		return an(a+x,b+x);
	if(pan(a+x+11,c))
		return an(a+x+1,b+x+1);
	if(pan(a+x+12,c))
		return an(a+x+2,b+x+2);
	if(pan(a+x+13,c))
		return an(a+x+3,b+x+3);
	if(pan(a+x+14,c))
		return an(a+x+4,b+x+4);
	if(pan(a+x+15,c))
		return an(a+x+5,b+x+5);
	if(pan(a+x+16,c))
		return an(a+x+6,b+x+6);
	if(pan(a+x+17,c))
		return an(a+x+7,b+x+7);
	if(pan(a+x+18,c))
		return an(a+x+7,b+x+7);
	if(pan(a+x+19,c))
		return an(a+x+7,b+x+7);
	return -1;
}
signed main() {
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	int ci,t;
	cin>>ci>>t;
	while(t--) {
		cin>>a>>b;
		if(a>b)swap(a,b);
		c=b-a;
		if(c==0) {
			cout<<a<<"\n";
			continue;
		}
		for(int i=0; i<=c; i+=20) {
			int ans=zhankai(i);
			if(ans!=-1) {
				cout<<ans<<"\n";
				break;
			}
		}
	}
	return 0;
}
