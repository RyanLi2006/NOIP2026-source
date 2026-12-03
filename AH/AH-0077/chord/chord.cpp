#include<bits/stdc++.h>
#define int long long
using namespace std;
int c,t;
int a,b;
int x,xa,xb;
int cnt;
int p[40005];
bool flag;
int ans;
int s;
int num;
int k;
int tmpa,tmpb;
int d;
int gcd (int a,int b) {
	if(a%b==0) {
		return b;
	}
	return gcd(b,a%b);
}
int work (int a,int b) {
	int x=b-a;
	if(a%x==0) {
		return (a*b)/gcd(b,a);
	}
	//cout<<a<<" "<<x<<endl;
	k=a/x;
	a%=x;
	b-=k*x;
	num=b/a;
	tmpa=a;
	tmpb=b;
	for(int i=2;i<=num;i++) {
		if((b-a*i)%(i-1)==0) {
			cnt=(b-a*i)/(i-1);
			a+=cnt+k*x;
			b+=cnt+k*x;
			s=(a*b)/gcd(b,a);
			//cout<<a<<" "<<b<<endl;
			ans=min(ans,s);
		}
		a=tmpa;
		b=tmpb;
	}
	return ans;
}
signed main () {
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	//clock_t t1=clock();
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
		k=0;
		ans=(a*b)/gcd(b,a);
		cout<<work(a,b)<<'\n';
	}
	//clock_t t2=clock();
	//cout<<t2-t1<<endl;
	return 0;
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
*/
