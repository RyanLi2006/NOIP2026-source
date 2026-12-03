#include  <bits/stdc++.h>
#define int long long
using namespace std;
int c,t,a,b;
inline int gcd(int x,int y){
	if (y==0) return x;
	return gcd(y,x%y);
}
inline int calc(int x,int y){
	if (x>y) swap(x,y);
	int temp=y-x,res=-1,k=0;
	for (int i=1;i*i<=temp;++i){
		if (temp%i==0){
			k=i+1;
			if (y>=k*x){
				if (res==-1) res=k*(temp/(k-1));
				else  res=min(res,k*(temp/(k-1)));
			}
			k=temp/i+1;
			if (y>=k*x){
				if (res==-1) res=k*(temp/(k-1));
				else  res=min(res,k*(temp/(k-1)));
			}
		}
	}
	if (res==-1) return y/gcd(a,b)*x;
}
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	cin>>c>>t;
	while(t--){
		cin>>a>>b;
		cout<<calc(a,b)<<'\n';
	}	
}
