#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=1e6+5;
int cc,T,a,b,c,f[N],d[N];
vector<int> pri;
void init(){
	for(int i=2;i<N;i++) if(!f[i]){
		pri.push_back(i);
		for(int j=i*2;j<N;j+=i) f[j]=1;
	}
}
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
	init();
	cin >> cc >> T;
	while(T--){
		cin >> a >> b;
		if(a>b) swap(a,b);c=b-a;int e=c;
		for(int i=1;i<N;i++) d[i]=0;
		if(b%a==0){cout << b << '\n';continue;}
		if(b-a==1){cout << a*b << '\n';continue;}
		for(auto x:pri) while(c%x==0) c/=x,d[x]++;
		if(c==b-a||(b-a<N&&d[b-a]==1)) cout << (b-a)*2 << '\n';
		else{
			int f=1;
//			for(int i=1;i<=e-a;i++) if(e%(i+a)==0){
//				cout << (a+i)*(b+i)/__gcd(a+i,b+i) << '\n';f=0;
//				break;
//			}
//			if(f) cout << a*b << '\n';
//			
			for(int i=N-1;i>=2;i--) if(e%(i-1)==0&&e/(i-1)>=a){
				int h=e/(i-1)-a;
				cout << (a+h)*(b+h)/__gcd(a+h,b+h) << '\n';f=0;
				break;
			}
			if(f) for(int i=a;i<=e;i++) if(e%i==0){
				int h=i-a;
				cout << (a+h)*(b+h)/__gcd(a+h,b+h) << '\n';f=0;
				break;
			}
			if(f) cout << a*b/__gcd(a,b) << '\n';
		}
	}
	return 0;
}
/*
b+x=c(a+x)
x=(b-ca)/(c-1)

398999 1198999
*/
