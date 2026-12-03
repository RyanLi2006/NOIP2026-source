#include<bits/stdc++.h>
using namespace std;
#define int long long
#define f(i,a,b) for(int i=a;i<=b;i++)
const int maxn=1e6+7;
int c,t;
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	cin>>c>>t;
	while(t--){
		int a,b;
		cin>>a>>b;
//		int ans=a*b;
		if(a>b){
			swap(a,b);
		}
		int x=0,ans=a*b/__gcd(a,b);
		if(a<=1000&&b<=1000){
			f(i,1,a*b-b){
//				if((a+i)*(b+i)/__gcd(a+i,b+i)<ans){
//					x=__gcd(a+i,b+i);
//				}
				ans=min(ans,(a+i)*(b+i)/__gcd(a+i,b+i));
			}
			cout<<ans<<'\n';
			continue;
		}
		if(a*2<=b){
	//		cout<<1;
			for(int i=2;i*i<=b;i++){
				if(b-a<a*(i-1)){
					break;
				}
				if((b-a)%(i-1)==0){
					x=(b-a)/(i-1)-a;
					ans=min(ans,(a+x)*(b+x)/__gcd(a+x,b+x));
					int p=(b-a)/(i-1);
					if(b-a>=a*p){
						x=(b-a)/p-a;
						ans=min(ans,(a+x)*(b+x)/__gcd(a+x,b+x));
					}
				}
			}
		}
		else{
//			for(int i=2;i*i<=b;i++){
//				if(a%i==b%i){
//					ans=min(ans,(a+i-a%i)*(b+i-b%i)/__gcd(a+i-a%i,b+i-b%i));
//					x=a%i;
//				//	cout<<x<<" "<<i<<endl;
//				}
//			}
			int c=b-a;
			if(c!=0){
				if(a%c==0){
					ans=min(ans,a*b/c);
				}
				else{
				//	cout<<(a/c+1)<<" "<<(b/c+1)*c; 
					ans=min(ans,c*((a/c+1)*(b/c+1))/__gcd((a/c+1),(b/c+1)));
				}
			}
		//	cout<<c<<" ";
		}
		cout<<ans<<'\n';
	}
	return 0;	
} 
//big#Surprise@26
