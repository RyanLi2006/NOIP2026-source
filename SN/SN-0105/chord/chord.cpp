#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
int c,T;
ll a,b,ans,x,m,n;
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c>>T;
	while(T--){
		cin>>a>>b;
		m=max(a,b);
		n=min(a,b);
		if(abs(a-b)==1){
			ans=a*b;
		}else if(m%n==0){
			ans=max(a,b);
		}else if(min(a,b)>abs(a-b)){
			ans=a*b;
		}else{
			ans=a*b;
			x=m/n;
			while(x>=2){
				if((m-x*n)%(x-1)==0){
					ans=min(ans,m+(m-x*n)/(x-1));
				}
				x--;
			}
		}
		cout<<ans<<endl;
	}
	return 0;
}
