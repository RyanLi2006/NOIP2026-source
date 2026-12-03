#include <bits/stdc++.h>
using namespace std;
#define int long long
namespace io{
	int read(){
		int res=0;
		bool f=1;
		char ch=getchar();
		for (;ch<'0'||ch>'9';ch=getchar()) f=(ch=='-'?0:1);
		for (;ch<='9'&&ch>='0';ch=getchar()) res=res*10+(ch-'0');
		return f?res:-res;
	}
	void write(int x){
		 if (x<0) putchar('-'),x=-x;
		 while (x){
			   putchar(x%10+'0');
			   write(x/10);
		 }
	}
}
using namespace io;
vector<int> f;
bool isp(int x){
	for (int i=2;i*i<=x;i++) if (x%i==0) return 0;
	return 1;
}
void solve(){
	int a,b;cin>>a>>b;
	if (a>b) swap(a,b);
	int x=0;
	f.clear();
	int qwq=b-a;
	for (int i=2;i*i<=qwq;i++){
		if (qwq%i==0) f.push_back(i);
		while (qwq%i==0) qwq/=i;
	}
	if (qwq!=1) f.push_back(qwq);
	if (a==1){
		cout<<b<<endl;
		return;
	}
	if (__gcd(a,b)!=1){
		cout<<a*b/__gcd(a,b)<<endl;
		return;
	}
	if (2*a>b){
		int l=1,r=b,res=0;
		while (l<=r){
			int mid=(l+r)>>1;
			if ((b-a)*mid>=a) res=mid,r=mid-1;
			else l=mid+1;
		} 
		int x=res*(b-a)-a;
		cout<<min((a+x)*(b+x)/__gcd(x+a,x+b),a*b/__gcd(a,b))<<endl;
	}
	else{
		int x=0;
		int l=1,r=b/a+1,res=0;
		if (isp(b-a)){
			int x=b-a*2;
			cout<<((a+x)*(b+x)/__gcd(a+x,b+x))<<endl;
		}
		else{
//			cerr<<"qwq";
			for (int x=1;a+x<=b-a;x++){
				if ((b-a)%(a+x)==0){
//					cerr<<x<<endl;
					cout<<((b+x)*(a+x)/__gcd(a+x,b+x))<<endl;
//					cerr<<a+x<<" "<<b+x<<" "<<((b+x)/__gcd(a+x,b+x)*(a+x))<<endl;
					break; 
				}
			}
		}
	}
//	cout<<((b+abs(a-b))*(a+abs(a-b)))/__gcd(a+abs(a-b),b+abs(a-b))<<endl;
}
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(false);cin.tie(0);cout.tie(0);
	int _=1,__;
	cin>>__>>_;
	while (_--) solve();
	return 0;
}

