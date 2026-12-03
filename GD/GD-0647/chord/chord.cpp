#include<bits/stdc++.h>
#define int long long
#define pb push_back 
using namespace std;
char buf[1<<20],*p1,*p2;
#define gc() (p1==p2&&(p2=(p1=buf)+fread(buf,1,1<<20,stdin)),p1==p2?EOF:*p1++)
inline int read(){
	int k=0,f=1;char c=gc();
	for(;!isdigit(c);c=gc()) if(c=='-') f=-1;
	for(;isdigit(c);c=gc()) k=k*10+(c^48);
	return k*f;
}
void write(int x){
	if(x<0){putchar('-');x=-x;}
	if(x>9) write(x/10);
	putchar(x%10+'0');
}
const int N=1e5+5;
bool isprime[N];
vector<int> prime;
void init(){
	for(int i=2;i<N;i++) isprime[i]=1; 
	for(int i=2;i<N;i++){
		if(!isprime[i]) continue;
		for(int j=i+i;j<N;j+=i) isprime[j]=0;
	}
	prime.pb(1);
	for(int i=1;i<N;i++) if(isprime[i]) prime.pb(i);
} 
int a,b;
inline void solve(){
	a=read(),b=read();
	if(a>b) swap(a,b);
	if(b==a+1){
		cout<<a*b<<'\n';
		return;
	}
	if(b%a==0){
		cout<<b<<'\n';
		return;
	}
	int d=b-a,ans=-1;
	for(int i=1;i*i<=d;i++){
		if(d%i) continue;
		int k=i+1;
//		write(k);
		if(b-k*a>0) ans=max(ans,k);
		k=d/i+1;
		if(b-k*a>0) ans=max(ans,k);
//		cout<<i<<' '<<d/i<<'\n';
	}
	if(ans==-1) cout<<a/__gcd(a,b)*b<<'\n'; 
	else cout<<b+(b-ans*a)/(ans-1)<<'\n';
}
signed main(){
	auto t0=clock();
	freopen("chord6.in","r",stdin);
	freopen("chord.out","w",stdout);
//	ios::sync_with_stdio(0);cin.tie(0);
//	init();
	int c=read(),T=read();
	while(T--) solve();
	cerr<<clock()-t0;
	return 0;
}
