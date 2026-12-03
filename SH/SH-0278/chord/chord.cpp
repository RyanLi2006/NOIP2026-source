#include<bits/stdc++.h>
using namespace std;
int c,n;
long long x,y,xx,yy,k,ans,cnt,mmin;
bool f(int x) {
	if(x==1||x==0) return false;
	for(int i=2;i*i<=x;++i) {
		if(x%i==0) return false;
	}
	return true;
}
int main() {
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c>>n;
	while(n--) {
		cin>>x>>y;
		if(x>y) swap(x,y);
		if(f(y-x)==1) {
			cout<<(y+y-x-1)/(y-x)*(y-x)<<endl;
			continue;
		}
		mmin=x*y/__gcd(x,y);
		for(int i=1;i<=y-x;++i) {
			xx=x+i,yy=y+i;
			mmin=min(mmin,xx*yy/__gcd(xx,yy));
		}
		cout<<mmin<<endl;
	}
	return 0;
} 
