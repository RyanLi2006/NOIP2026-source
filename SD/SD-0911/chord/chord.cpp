#include<bits/stdc++.h>
#define int long long
#define pii pair<int,int>
using namespace std;
const int N=1e6+5,inf=0x3f3f3f3f3f3f3f3f;
int c,t;
int a,b;
inline int gcd(int a,int b){
	if(b==0)return a;
	return gcd(b,a%b);
}
inline int lcm(int a,int b){
	return a*b/gcd(a,b);
}
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cin>>c>>t;
	while(t--){
		cin>>a>>b;
		if(a>b)swap(a,b);
		if(b%a==0)cout<<b<<'\n';
		else if(b-a<a){
			int x=b-a;
			if(a%x==0)cout<<lcm(a,b)<<'\n';
			else{
				int k=(a/x+1)*x;
				k-=a;
				cout<<lcm(a+k,b+k)<<'\n';
			}
		}
		else{
			int x=b-a;
			int m=x;
//			int k=-1;
			int aa=inf;
			for(int i=2;i*i<=x;i++){
				if(m%i==0){
					if(i>a)aa=min(aa,i);
					if(m/i>a)aa=min(aa,m/i);
//					int res=1;
//					while(m%i==0){
//						int l=m/i;
//						res*=i;
//						if(l>a)aa=min(aa,l);
//						if(res>a)aa=min(aa,res);
//						m/=i;
//					}
				}
			}
//			if(m>1){
//				if(m>a)aa=min(aa,m);
//			}
			if(aa==inf){
				aa=x;
			}
			cout<<lcm(aa,aa+x)<<'\n';
		}
	}
	return 0;
}

