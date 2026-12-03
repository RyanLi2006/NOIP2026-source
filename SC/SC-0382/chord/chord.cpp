#include<bits/stdc++.h>
using namespace std;

#define ll long long
#define ull unsigned long long
#define pii pair<int,int>

const int N=1e6+10;
const int M=1e4+10;
const int inf=0x3f3f3f3f;
const int mod=1e9+7;

ull a,b,d,p,x,y,m,r;
inline ull calc(ull n){
	ull res=1,x=n;
	for(ull i=2;i*i<=x;i++){
		if(n%i==0){
			res*=i;
			while(n%i==0)n/=i;
		}
	}
	if(n!=1)res*=n;
	return res;
}
inline ull work1(ull a,ull b){
	ull d=b-a;
	d=calc(d);
	p=a/d;x=d*p;
	y=x+d;m=y+d;
	return((y*m)/__gcd(y,m));
}
inline ull work2(ull a,ull b){
	p=a/d;x=d*p;
	y=x+d;m=y+d;
	return((y*m)/__gcd(y,m));
}
inline void solve(){
	cin>>a>>b;r=0;
	if(a>b)swap(a,b);
	d=b-a;
	if(d==0){cout<<a<<'\n';return;}
	while(a>9 && b>9 && (a%10)==(b%10))a/=10,b/=10,r++;
	d=b-a;
	if(d==1){cout<<a*b;while(r--)putchar('0');cout<<'\n';return;}
	if(a==1){cout<<b<<'\n';return;}
	cout<<min(work1(a,b),work2(a,b));
	while(r--)putchar('0');
	cout<<'\n';
	return;
}

int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int c,t;cin>>c>>t;
	while(t--)solve();
	return 0;
}