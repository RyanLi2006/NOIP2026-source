#include<bits/stdc++.h>
#define int long long
using namespace std;
int n,m,h,a[1000005];
bool v[10000005];
void oula(int n) {
	int cnt=0;
	v[0]=v[1]=1;
	for(int i=2; i<=n; i++) {
		if(v[i])continue;
		a[++cnt]=i;
		for(int j=2; j*a[cnt]<=n; j++) {
			v[j*a[cnt]]=1;
		}
	}
}
int gcd(int x,int y) {
	int z=__gcd(x,y);
	return (x/z)*(y/z)*z;
}
signed main() {
	//<<" 1"<<" 2"<<" 3"<<" 4"
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	oula(10000005);
	int w,ww;
	cin>>ww>>w;
	while(w--) {
		int ans=1e18;
		cin>>n>>m;
		if(n>m) {
			int x=n;
			n=m;
			m=x;
		}
		if(n==m) {
			cout<<n<<"\n";
		} else if(m%n==0) {
			cout<<m<<"\n";
		} else if(m-n==1) {
			cout<<n*m<<"\n";
		} else {
			int cnt=gcd(n,m);
			ans=min(ans,cnt);
			h=m-n;
			int f=1,ff=0;
			if((ww>=16&&ww<=18)||(v[h]==0&&h<=10000005))ff=h;
			else {
				while(f) {
					ff++;
					if(h%a[ff]==0) {
						ff=a[ff];
						break;
					}
				}
			}
			//cout<<ff<<' ';
			if(n%ff) {
				int x=(ff-(n%ff));
				n+=x;
				m+=x;
				//	cout<<n<<' ';
			}
			//cout<<m<<' ';
			ans=min(ans,gcd(n,m));
			while(m%n) {
				m+=ff;
				n+=ff;
				ans=min(ans,gcd(n,m));
				//cout<<m<<' ';
				if(gcd(n,m)>cnt*2)break;
			}
			cout<<ans<<"\n";
		}
	}
}
/*
0 7
5 11
9 9
8 3
3 8
4 13
999999999 1000000000
398999 1198999

0 4
1 1
1000 1
4 13
999 1000

0 4
1000000000 1000000000
999990000 1000000000
9999 19999
1000000000 999990000

16 4
3 8
8 3
4 11
63 1000000000
*/