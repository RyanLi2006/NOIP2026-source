#include<bits/stdc++.h>
#define int long long
using namespace std;
const int MOD=1e9+7;
const int MAXN=2e5+5;
int c,t,n,m,q;
int a,b;
signed main(){
	freopen("chord.in","r",stdin);	
	freopen("chord.out","w",stdout);	
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	cin>>c>>t;
	while(t--){
		cin>>a>>b;
		if(a<b) swap(a,b);
		if(a==b||a%b==0){
			cout<<a<<'\n';
			continue;
		}
		if(c>=10&&c<=12){
			cout<<a*b<<'\n';
			continue;
		}
		int m=a-b;
		int x=b/m;
		int p=b-x*m;
		int ans=a*b;
//		int pos=1;
//		if(x==0) pos=m/p-1;
//		cout<<"m: "<<m<<'\n';
//		cout<<pos<<" and ";
//		pos=max(pos,(int)1);
//		int flag=1;
		for(int i=1;i<=sqrt(m);i++){
			if(p>=m/i) break;
			if(m%i!=0) continue;
//			if(ans>m/i*(i*x+1)*(i*x+i+1)){
//				cout<<i<<" & "<<m/i*(i*x+1)*(i*x+i+1)<<'\n';
//				flag=i;
//			}
			ans=min(ans,m/i*(i*x+1)*(i*x+i+1));
			int j=m/i;
			if(p>=m/j) continue;
//			if(ans>m/j*(j*x+1)*(j*x+i+1)){
//				cout<<j<<" & "<<m/j*(j*x+1)*(j*x+j+1)<<'\n';
//				flag=j;
//			}
			ans=min(ans,m/j*(j*x+1)*(j*x+j+1));
			
		}
//		cout<<flag<<" - ";
		cout<<ans<<'\n';
	}
	return 0;
} 
/*

a-b的用处 

特殊性质 A：|a - b| = 1。
特殊性质 B：|a - b| ≤ 10^4。
特殊性质 C：|a - b| 为质数。

m/i*(i*x+1)*(i*x+i+1)
m*[ i(x^2+x)+ 1/i +(2x+1) ]

x>=0

i=sqrt(1/(x^2+x))

0 1
99999999 2


*/
