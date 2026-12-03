#include<bits/stdc++.h>
#define int long long
using namespace std;
const int Maxn=1e18;
inline int ggcd(int x,int y){
	if(x<y) swap(x,y);
	if(x%y==0) return y;
	return ggcd(y,x%y);
}
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout); 
	int c,t;
	cin>>c>>t;
	while(t--){
		int a,b;
		cin>>a>>b;
		if(a>b) swap(a,b);
		int temp=ggcd(a,b);
		int n=abs(a-b);
		int ans=a*b/temp;
		for(int i=1;i*i<=n;i++){
			if(n%i==0){
				if(i>=min(a,b)) ans=min(ans,(i)*(b+i-a)/ggcd(i,b+i-a));
				if(n/i>=min(a,b)) ans=min(ans,(n/i)*(b+n/i-a)/ggcd(n/i,b+n/i-a));
			}
		}
		for(int i=1;i<=sqrt(n);i++){
			if(n*i>=min(a,b) && (b+n*i-a)%temp==0){
				if((n*i)/ggcd(n*i,b+n*i-a)*(b+n*i-a)>Maxn||(n*i)/ggcd(n*i,b+n*i-a)*(b+n*i-a)<=-1*Maxn)
					break;
				ans=min(ans,(n*i)/ggcd(n*i,b+n*i-a)*(b+n*i-a));
			}
		}
		cout<<ans<<endl;	
	}
	return 0;
} 
