//SN-0132 ’≈À’¡ÿ ±¶º¶÷–—ß 
#include<bits/stdc++.h>
#define ull unsigned long long
using namespace std;
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int c,t;
	cin>>c>>t;
	while(t--){
		ull a,b;
		cin>>a>>b;
		if(a>b)swap(a,b);
		if(b%a==0){
			cout<<b<<endl;
			continue;
		}
		ull d = b-a;
		if(d==1){
			ull ans = a*b;
			cout<<ans<<endl;
			continue;
		}
		else if(floor(d/a)==0||d%2!=0){
			ull m;
			if(a%d!=0){
				m = ceil(a/d)+1;
			}
			else m = ceil(a/d);
			ull a1 = m*d;
			ull b1 = (m+1)*d;
			if(m==1){
				cout<<b1<<endl;
			}
			else{
				ull t = m*(m+1); 
				ull ans = t*d;
				cout<<ans<<endl;
			}
		}
		else{
			ull m1 = floor(d/a);
			ull d1 = d/m1;
			ull m = ceil(a/d1)+1;
			ull a1 = m*d1;
			ull b1 = a1+d;
			ull ans;
			if(b1%a1==0){
				cout<<b1<<endl;
			}
			else{
				ans = b1/__gcd(a1,b1)*a1;
				cout<<ans<<endl;
			}
		}
	}
	return 0;
}
