#include<bits/stdc++.h>
using namespace std;
int c,t;
long long ans=0,a[105],b[105];
int gys(int x,int y){
	if(y==0) return x;
	else return gys(y,x%y);
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c>>t;
	int i=1;
	while(t--){
		cin>>a[i]>>b[i];
		ans=0;
		if(a[i]<=1000&&b[i]<=1000){
			ans=100000000;
			for(int j=0;j<=max(a[i],b[i]);j++){
				int z=gys(max(a[i]+j,b[i]+j),min(a[i]+j,b[i]+j));
				ans=min(ans,(a[i]+j)*(b[i]+j)/z);
			}
		}
		else if(b[i]-a[i]==1||a[i]-b[i]==1){
			ans=a[i]*b[i];
		}
		else{
			long long n=abs(a[i]-b[i]);
			long long d=max(a[i],b[i])%n;
			a[i]+=n-d; b[i]+=n-d;
			a[i]/=n; b[i]/=n;
			ans=a[i]*b[i]*n;
		}
		cout<<ans<<endl;
		i++;
	}
	return 0;
} 
