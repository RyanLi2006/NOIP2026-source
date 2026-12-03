#include<bits/stdc++.h>
#define int long long 
using namespace std;
int t,a,b;
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	cin>>t>>t;
	while(t--){
		cin>>a>>b;
		if(a>b) swap(a,b);
		int c=b-a;
		if(c==0)cout<<a<<"\n";
		else if(c==1)cout<<a*b<<"\n";
		else if(b%a==0)cout<<b<<"\n";
		else {
			if(c<=a){
				int d=(a-1)/c;
				int x=c*(d+1)-a;
				int y=(a+x)*(b+x)/c;
				cout<<y<<"\n";
			} else {
				int ans=2*(b-a);
				for(int i=2;i*i<=c;i++){
					if(c%i==0){
						int d=(a-1)/i;
						int x=i*(d+1)-a;
						int y=(a+x)*(b+x)/i;
						ans=min(ans,y);
						i=c/i;
						d=(a-1)/i;
						x=i*(d+1)-a;
						y=(a+x)*(b+x)/i;
						ans=min(ans,y);
						i=c/i;
					}
				}
				cout<<ans<<"\n";
			}
		}
	}
	return 0;
}
