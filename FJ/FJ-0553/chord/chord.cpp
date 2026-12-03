#include<bits/stdc++.h>
using namespace std;
#define int long long
int c,T,n,m,a[100005],b[100005],ans;
int gcd(int x,int y) {return (y==0?x:gcd(y,x%y));}
int lcm(int x,int y) {return x*y/gcd(x,y);}
int work(int x,int y) {
	int lena=0,lenb=0;
	for(int i=1;i<=sqrt(x);i++)if(x%i==0) {
		if(i*i!=x)b[++lenb]=x/i;
		a[++lena]=i;
	}
	for(int i=1;i<=lena;i++)if(a[i]>=y)return a[i]-y;
	for(int i=lenb;i;i--)if(b[i]>=y)return b[i]-y;
}
int work2(int x,int y) {
	int l=1,r=1000000000;
	while(l<r) {
		int mid=(l+r)/2;
		if(x*mid>=y)r=mid;
		else l=mid+1;
	}	
	return l*x-y;
}

signed main() {
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0),cout.tie(0);
	cin>>c>>T;
	while(T--) {
		cin>>m>>n,ans=lcm(n,m);
		if(m==n) {cout<<m<<endl;continue;}
		if(n>m)swap(n,m);
		if(m-n>=n)cout<<min(ans,m+work(m-n,n))<<endl;
		else {
			int res=work2(m-n,n);
			cout<<min(ans,lcm(res+m,res+n))<<endl;
		}
	}
	return 0;
}
