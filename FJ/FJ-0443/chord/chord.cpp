#include <bits/stdc++.h>
using namespace std;

int c,t;

int gcd(int x,int y) {
	int cnt=max(x,y);
	int cut=min(x,y);
	if(cut==0) {
		return cnt;
	}
	if(cut==1) {
		return cut;
	}
	if(cut!=0 && cut!=1) {
		return gcd(cut,cnt%cut);
	}
}

int main() {
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);

	ios::sync_with_stdio(0);
	cin.tie(0);

	cin >>c>>t;
	while(t--) {
		int a,b;
		cin >>a>>b;
		if(a>b) swap(a,b);
		if(b%a==0) {
			cout <<b<<'\n';
		} else {
			int k=gcd(a,b);
			int xa=a/k,xb=b/k;
			if(xa==xb-1) {
				cout <<(long long)xa*xb*k<<'\n';
			} else {
				int flor=xb/xa; //flor=1
				int x=1e9+5;
				for(int i=2; i<=flor; i++) {
					int xk;
					if((b-a*i)%(i-1)==0) xk=(b-a*i)/(i-1);
					if(xk==0) continue ;
					x=min(x,xk);
				}
				cout <<(long long)(b+x)<<'\n';
			}
		}
	}
	return 0;
}
