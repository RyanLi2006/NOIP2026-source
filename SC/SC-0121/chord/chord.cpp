#include<cstdio>
#include<iostream>
using namespace std;

int c,t;
long long a,b;
long long x;
long long ans;

int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0); cout.tie(0);
	cin>>c>>t;
	while(t--){
		ans=2e18;
		cin>>a>>b;
		if(a==b){
			cout<<a<<'\n';
			continue;
		}
		if(a<b) swap(a,b);
		if(a-b<=b){
//			for(long long i=1;i*i<=b;i++){
//				if(b%i==0){
//					if(i>=a-b){
//						x=i-(a-b);
//						ans=min(ans,(a+x)*(b+x)/(a-b+x));
//					}
//					if(b/i>=a-b){
//						x=b/i-(a-b);
//						ans=min(ans,(a+x)*(b+x)/(a-b+x));
//					}
//				}
//			}
			for(long long i=1;i*i<=a-b;i++){
				if((a-b)%i==0){
					if(b%i==0) x=0;
					else x=i-b%i;
					ans=min(ans,(a+x)*(b+x)/i);
					if(b%((a-b)/i)==0) x=0;
					else x=(a-b)/i-b%((a-b)/i);
					ans=min(ans,(a+x)*(b+x)/((a-b)/i));
				}
			}
		}
		else{
			for(long long i=1;i*i<=a-b;i++){
				if((a-b)%i==0){
					if(i>=b){
						x=i-b;
						ans=min(ans,(a+x)*(b+x)/i);
					}
					if((a-b)/i>=b){
						x=(a-b)/i-b;
						ans=min(ans,(a+x)*(b+x)/((a-b)/i));
					}
				}
			}
		}
		cout<<ans<<'\n';
	}
	return 0;
}
/*
0 1
999999999 1000000000

*/