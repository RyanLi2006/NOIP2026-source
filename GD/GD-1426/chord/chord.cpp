#include<bits/stdc++.h>
using namespace std;
#define int long long
int c;
int t;
int a,b;
signed main() {
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c>>t;
	while(t--) {
		cin>>a>>b;
		
		if(a>b) {
			swap(a,b);
		}
		
		if(b%a==0) {
			cout<<b<<'\n';
			continue;
		} 
		
		if(a*2<=b) {
			int tmp=b-a;
			int maxx=0;
			for(int i=1;i*i<=tmp;i++) {
				if(tmp%i==0) {
					int x=tmp/i;
					if(x>=a) {
						maxx=max(maxx,i);
					}
					if(i>=a) {
						maxx=max(maxx,x);
					}
				}
			}
			
			a=tmp/maxx;
			b=a*(maxx+1);
			cout<<b<<'\n';
			
			continue;
		}
		
		int tmp=b-a;
		
		a=(a+tmp-1)/tmp*tmp;
		b=(b+tmp-1)/tmp*tmp;
		
		cout<<a*b/tmp<<'\n';
	}
	return 0;
} 
