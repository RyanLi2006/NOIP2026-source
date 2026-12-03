#include<bits/stdc++.h>
using namespace std;
#define int long long
int cccc,t,a,b;
inline int lcm(int a,int b){
	return a*b/__gcd(a,b);
}
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	cin>>cccc>>t;
	while(t--){
		cin>>a>>b;
		if(a==1){
			cout<<b<<'\n';
			continue;
		}
		if(b==1){
			cout<<a<<'\n';
			continue;
		}
		if(a==b){
			cout<<a<<'\n';
			continue;
		}
		if(abs((a/__gcd(a,b))-(b/__gcd(a,b)))==1){
			cout<<a*b<<'\n';
			continue;
		}
		if(a<=1000&&b<=1000){
			int mn=4e18;
			for(int i=1;i<=1000000;i++){
				mn=min(mn,lcm(a+i,b+i));
			}
			cout<<mn<<'\n';
			continue;
		}
		if(a>b){
			swap(a,b);
		}
		int tmp=b/a;
		int x;
		if(tmp==1){
			x=floor((b%a)/tmp);
		}
		else{
			x=floor((b%a)/(tmp-1));
		}
		if(x==0){
			for(int i=1;i<=1000000;i++){
				if(b-a*i+a==0){
					continue;
				}
				if((2*b-a*i)%(b-a*i+a)==0){
					cout<<2*b-a*i<<'\n';
					break;
				}
			}
		}
		else{
			cout<<lcm(a+x,b+x)<<'\n';
		}
	}
	return 0;
} 
