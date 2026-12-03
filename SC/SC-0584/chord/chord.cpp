#include<bits/stdc++.h>
using namespace std;
long long c,t,a,b,d,ans,x,y;
int main(){
	//目标90 
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	
	cin>>c>>t;
	while(t--){
		cin>>a>>b;
		if(a<b)swap(a,b);
		d=a-b,ans=9e18;

			for(long long c=1;c*c<=d;c++){
				if(d%c==0){
					x=d+d/c,y=d/c;
					if(x-a==y-b && x-a>=0){
						ans=min(ans,x);
					}
					x=d+c,y=c;
					if(x-a==y-b && x-a>=0){
						ans=min(ans,x);
					}
				}
			}
	
		ans=min(ans,a*b/__gcd(a,b));
		for(int i=1;i<=1e5;i++){
			ans=min(ans,(a+i)*(b+i)/__gcd(a+i,b+i)); 
		}
		cout<<ans<<'\n';
	}
	return 0;
}