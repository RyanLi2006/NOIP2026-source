#include <bits/stdc++.h>
#define int long long
using namespace std;
int gcd(int a,int b){
	if(!b) return a;
	return gcd(b,a%b);
}
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	int id,T;
	cin>>id>>T;
	while(T--){
		int a,b;
		cin>>a>>b;
		if(a>b) swap(a,b);
		if(b%a==0){
			cout<<b<<"\n";
			continue;
		}
		int c=b-a;
		if(a>c){
			int x=((a-1)/c+1)*c-a;
			int minn=min(a*b/gcd(a,b),(a+x)*(b+x)/gcd(a+x,b+x));
			cout<<minn<<"\n";
		}
		else{
			int x=1e18;
			for(int i=1;i*i<=c;i++){
				if(c%i==0){
					if(i>=a) x=min(x,i-a);
					if((c/i)>=a) x=min(x,(c/i)-a);
				}
			}
			int minn=min(a*b/gcd(a,b),(a+x)*(b+x)/gcd(a+x,b+x));
			cout<<minn<<"\n";
		}
	}
	return 0;
}