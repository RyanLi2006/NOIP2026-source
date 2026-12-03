#include<bits/stdc++.h>
#define int long long
using namespace std;
int c,t,a,b,s;
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	cin>>c>>t;
	while(t--){
		cin>>a>>b;
		if(a<b){
			swap(a,b);
		}
		s=a*b/__gcd(a,b);
		int d=a-b;
		if(!d){
			cout<<a<<"\n";
			continue;
		}
		if(b<d){
			for(int i=1;i*i<=d;i++){
				if(d%i){
					continue;
				}
				if(b<=i){
					s=min(s,i+d);
					break;
				}
				else if(b<=d/i){
					s=min(s,d/i+d);
				}
				else{
					break;
				}
			}
		}
		else{
			b=(b+d-1)/d*d;
			a=b+d;
			s=min(s,a*b/__gcd(a,b));
		}
		cout<<s<<"\n";
	}
	return 0;
}