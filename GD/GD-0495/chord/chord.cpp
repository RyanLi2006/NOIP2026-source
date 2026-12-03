#include<bits/stdc++.h>
using namespace std;
#define int long long
const int maxn=1e5+5;
int c,t;
int a,b;

signed main(){
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c>>t;
	while(t--){
		cin>>a>>b;
		if(a==b){
			cout<<a<<'\n';
			continue; 
		}
		if(abs(a-b)==1){//A
			cout<<a*b/__gcd(a,b)<<'\n';
			continue;
		} 
		if(c>=16&&c<=18){//C
			int de=abs(a-b);
			if(a>b) swap(a,b);
			int xa=a/de*de+de;
			int x=xa-a;
			int ans=min(a*b/__gcd(a,b),(a+x)*(b+x)/__gcd(a+x,b+x));
			cout<<ans<<'\n';
			continue;
		}
		//if(abs(a-b)<=1000){//B
			int ans=a*b/__gcd(a,b);
			int de=abs(a-b);
			for(int i=0;i<=de;i++){
				ans=min(ans,(a+i)*(b+i)/__gcd(a+i,b+i));
				
			}
			cout<<ans<<'\n';
			continue;
		//}
		
	}
	
	

	return 0;
}
/*


*/
