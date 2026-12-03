#include<bits/stdc++.h>
#define int long long
using namespace std;
int c,t;
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c>>t;
	while(t--){
		int a,b;
		cin>>a>>b;
		if(a==b){
			cout<<a<<'\n';
			continue;
		}
		if(a<b)swap(a,b);
		int ans1=(a*b/__gcd(a,b));
		for(int i=1;i*i<=a-b;i++){
			if((a-b)%i==0){
				if(i>=b){
					int x=a+(i-b),y=i;
					ans1=min(ans1,(x/__gcd(x,y)*y));
				}
				if(((a-b)/i)>=b){
						int y=(a-b)/i,x=a+(y-b);
					ans1=min(ans1,(x/__gcd(x,y)*y));
				}
			}
		}
		int l=1,r=b/(a-b)+10;
		while(l<r){
			int mid=(l+r)/2;
			if(mid*(a-b)>=b){
				int x=a+mid*(a-b)-b,y=mid*(a-b);
				ans1=min(ans1,(x/__gcd(x,y)*y));
				r=mid;
			}else l=mid+1;
		}
		cout<<ans1<<'\n';
	}
	return 0;
} 