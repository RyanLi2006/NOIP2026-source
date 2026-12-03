#include<bits/stdc++.h>
using namespace std;
#define int long long
int c,t;
long long a,b;
long long gcd(long long x,long long y){
	if(y==0) return x;
	else return gcd(y,x%y);
}
void solve(){
	cin>>a>>b;
	if(a<b) swap(a,b);
	long long cur1=a/gcd(a,b)*b,cur2;
	long long k=a-b;
	if(k==0){
		cout<<a<<endl;
		return;
	}
	long long k2=b%k;
//	cout<<cur1<<endl;
//	cout<<k<<" "<<k2<<endl;
	if(b>k){
//		cout<<"."<<endl;
		if(b%k!=0){
			b+=(k-k2);
			a+=(k-k2);
		}
		
//		cout<<a<<" "<<b<<endl;
		cur2=a/gcd(a,b)*b;
	}else{
		for(int i=2;i<=sqrt(k);i++){
			while(k%i==0&&k/i>=b){
				k/=i;
			}
			if(k/i<b){
				break;
			}
		}
//		cout<<k<<endl;
		a+=(k-b);
		b=k;
		cur2=a/gcd(a,b)*b;
	}
	if(cur1>cur2){
		cout<<cur2<<endl;
	}else{
		cout<<cur1<<endl;
	}
}
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c>>t;
	int x,y;
//	cin>>x>>y;
//	cout<<gcd(x,y)<<endl;
	while(t--){
		solve();
	}
	return 0;
}
//999999999 1000000000
//398999 1198999

