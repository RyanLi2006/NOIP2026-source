#include<iostream>
#include<algorithm>
using namespace std;
int ID,t;
long long a,b,ans;
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cin>>ID>>t;
	while(t--){
		cin>>a>>b;
		ans=4e18;
		if(a>b) swap(a,b);
		if(b/a*a==b){
			cout<<b<<'\n';
			continue;
		}
		long long x=b-a;
		bool d=0;
		for(int i=2;i*i<=x;i++){
			if(x%i==0) d=1;
		}
		if(d){
			for(int i=0;i<=x;i++){
				ans=min(ans,(a+i)*(b+i)/__gcd(a+i*1ll,b+i*1ll));
			}
		}
		else{
			if(b-a<a){
				for(int i=0;i<=x;i++){
					ans=min(ans,(a+i)*(b+i)/__gcd(a+i*1ll,b+i*1ll));
				}
			}
			else{
				cout<<2*b-a*2<<'\n';
				continue;
			}
		}
		cout<<ans<<'\n';
	}
	return 0;
} 
/*
0 4
1 1
1000 1
4 13
999 1000
*/
