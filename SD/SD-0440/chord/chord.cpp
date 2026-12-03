#include<bits/stdc++.h>
#define int long long
using namespace std;
int ggcd(int a,int b) {
	if (b==0) {
		return a;
	}
	return ggcd(b,a%b);
}
int num[400010];
int cz(int mn,int t,int a,int b) {
	int jgcd=ggcd(mn,t);
	t/=jgcd;
	int k1=a/t,k2=b/t;
	int l1=a%t,l2=b%t;
	if (l1!=0) {
		k1++;
	}
	if (l2!=0) {
		k2++;
	}
	//cout<<t<<" "<<k1<<" "<<k2<<"\n";
	return k1/ggcd(k1,k2)*k2*t;
}
signed main() {
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	int c,T;
	cin>>c>>T;
	while (T--) {
		int a,b;
		cin>>a>>b;
		int t=abs(b-a);
		if (t==1) {
			cout<<a*b<<"\n";
			continue;
		}
		if (t==0) {
			cout<<a<<"\n";
			continue;
		}
		int lk=ggcd(a,b);
	    a/=lk,b/=lk;
	    t=abs(a-b);
		int mn=min(a,b);
		if (t<mn) {
			//cz(mn,t,a,b);
			cout<<cz(mn,t,a,b)*lk<<"\n";
			continue;
		}
		else {
			int cnt=0;
			int tt=t;
			for (int i=2;i*i<=t;i++) {
				if (t%i==0) {
					cnt++;
					num[cnt]=i;
				}
				while (t%i==0) {
					t/=i;
				}
			}
			if (t!=1) {
				cnt++;
				num[cnt]=t;
			}
			for (int i=cnt;i>=1;i--) {
				while (tt/num[i]>=mn) {
					tt/=num[i];
				}
			}
			//cz(mn,tt,a,b);
			//cout<<tt<<"\n";
			cout<<cz(mn,tt,a,b)*lk<<"\n";
		}
	}
	return 0;
} 
