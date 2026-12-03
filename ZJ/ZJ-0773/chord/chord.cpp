#include<bits/stdc++.h>
using namespace std;
#define int long long
int t,c,a,b;
int gcd(int a,int b){
	if(b==0)return a;
	return gcd(b,a%b);
}
int cl(int a,int b){
	if(a>b)swap(a,b);
	int x=b-a;
	if(x==0)return a;
	if(b%a==0)return b;
	int minn=1e18;
	for(int i=1;i<=x/i;i++){
		if(x%i==0){
			int w=x/i;
			if(a%i==0){
				minn=min(minn,a/gcd(a,b)*b);
			}
			else{
				int x=a+i-a%i,y=b+i-a%i;
				minn=min(minn,x/gcd(x,y)*y);
			}
			if(a%w==0){
				minn=min(minn,a/gcd(a,b)*b);
			}
			else{
				int x=a+w-a%w,y=b+w-a%w;
				minn=min(minn,x/gcd(x,y)*y);
			}
		}
	}
	return minn;
}
signed main(){
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c>>t;
	while(t--){
		cin>>a>>b;
		cout<<cl(a,b)<<"\n";
	}
}
