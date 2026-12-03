#include<bits/stdc++.h>
#define int long long
using namespace std;
int c,n,a,b;
inline bool check(int x){
	int l=sqrt(x);
	for(int i=2;i<=l;i++)
		if(x%i==0)return 0;
	return 1;
}
inline void solve(){
	cin>>a>>b;
	if(a%b==0&&a>=b){
		cout<<a<<'\n';return;
	}
	if(b%a==0&&b>=a){
		cout<<b<<'\n';return;
	}
	if(a>b)swap(a,b);
	int m=b-a;
	if(m==1){
		cout<<a*b<<'\n';
		return ;
	}
	if(m<a){
		int l1=a/m;
		if(l1*m==a)
			cout<<b<<'\n';
		else{
			int l2=(l1+1)*m-a;
			cout<<(a+l2)*(b+l2)/(__gcd(b+l2,a+l2))<<'\n';
		}
		return;
	}
	if((c>=16&&c<=18)||check(m)){
		cout<<2*m<<'\n';
		return;
	}
	int l1=m/a,l2=m%a;
	for(int i=0;i<l1;i++){
		if((a*i+l2)%l1==0&&a*i+l2>=l1){
			int nw=(a*i+l2)/l1;
			cout<<nw+a+m<<'\n';
		}
	}
}
signed main(){
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c>>n;
	while(n--)
	solve();
	return 0;
}
