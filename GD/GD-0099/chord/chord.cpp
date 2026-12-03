#include<bits/stdc++.h>
using namespace std;
#define int long long
int a,b,c[1145],cnt,ans,d[1145];
int gcd(int x,int y) {
	if(x==0)return y;
	if(y==0)return x;
	return gcd(y,x%y);
}
void dfs(int x,int j) {
//	cout<<x<<" "<<j<<"\n";
	if(x>=cnt+1) {
		int	x=0;
		if(a%j!=0)x=j-a%j;
		if((a+x)/gcd(a+x,b+x)>a)return;
		if((b+x)/gcd(a+x,b+x)>b)return;
		ans=min(ans,(a+x)/gcd(a+x,b+x)*(b+x));
//		cout<<j<<"\n";
		return;
	}
	for(int i=0; i<=d[x]; i++) {
		dfs(x+1,j);
		j*=c[x];
	}
}
signed main() {
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	int C,t;
	cin>>C>>t;
	while(t--) {
		cnt=0;
		cin>>a>>b;
		ans=a*b;
		if(a==b) {
			cout<<a<<"\n";
			continue;
		}
		if(a>b) {
			swap(a,b);
		}
		int k=b-a;
//		cout<<k<<"\n";
		for(int j=2; j<=sqrt(b-a); j++) {
			if(k%j==0) {
				c[++cnt]=j;
				d[cnt]=0;
			}
			while(k%j==0) {
				d[cnt]++;
				k/=j;
			}
		}
		if(k!=1) {
			c[++cnt]=k;
			d[cnt]=1;
		}
		dfs(1,1);
		cout<<ans<<"\n";
	}
}/*
0 7
5 11
9 9
8 3
3 8
4 13
999999999 1000000000
398999 1198999

*/
