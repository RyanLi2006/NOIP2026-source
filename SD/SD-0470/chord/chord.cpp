#include<bits/stdc++.h>
#define int long long
#define forr(i,a,b) for(int i=a;i<=b;i++)
#define forrr(i,a,b) for(int i=a;i>=b;i--)
#define pb push_back
#define pii pair<int,int>
using namespace std;
const int N=200010;
//big#Surprise@26
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int _,t;cin>>_>>t;
	while(t--){
		int a,b;cin>>a>>b;
		if(a>b) swap(a,b);
		if(b%a==0){
			cout<<b<<'\n';
			continue;
		}
		int lca=a*b/__gcd(a,b);
		
		if(b-a==1){
			cout<<lca<<'\n';
			continue;
		}
//		int ans=1e18;
//		for(int x=0;x+a<=b;x++){
//			ans=min(ans,(a+x)*(b+x)/__gcd(a+x,b+x));
//			if((b+x)%(a+x)==0){
//				break;
//			}
//			cout<<x+a<<' '<<b+x<<' '<<((a+x)*(b+x)/__gcd(a+x,b+x))<<' '<<__gcd(a+x,b+x)<<'\n';
//			cout<<ans<<' '<<x<<'\n';
//		}
//		cout<<ans<<'\n';
			int x=b-a;
			int a1=(a+x-1)/x*x,b1=(b+x-1)/x*x;
			int ans=a1*b1/__gcd(a1,b1);
		if(a*2<=b){
			int res=x/a;
			while(res>0&&x%res!=0) res--;
			if(res<=0){
				cout<<ans<<' ';
				continue;
			}else{
				res=(x/res)-a;
				ans=min(ans,(a+res)*(b+res)/__gcd(a+res,b+res));
			} 
		}
		cout<<ans<<'\n';
	}
	
	
	return 0;
} 
