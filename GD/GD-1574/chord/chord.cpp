#include<bits/stdc++.h>
using namespace std;
#define int long long
const int inf=1e18;
int c,t,a,b;
int ggcd(int x,int y){
	if(x%y==0)return y;
	return ggcd(y,x%y);
}
int llcm(int x,int y){
	return x*y/ggcd(x,y);
}
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c>>t;
	while(t--){
		cin>>a>>b;
		if(a>b){
			swap(a,b);
		} 
		if(abs(a-b)==1){
			cout<<a*b<<endl;
			continue;
		}
		if(b%a==0){
			cout<<b<<endl;
			continue;
		}
		int s=abs(a-b),ans=inf;
		for(int i=2;i*i<=s;i++){
			if(s%i==0){
				int x=i,y=s/i;
				int z1=a/x,z2=a/y;
				if(a%x>0)z1++;
				if(a%y>0)z2++;
				ans=min(ans,min(llcm(z1*x+s,z1*x),llcm(z2*y+s,z2*y)));
			}
		}
		int x=s;
		int z1=a/x;
		if(a%x>0)z1++;
		ans=min(ans,llcm(z1*x+s,z1*x));
		cout<<ans<<endl;
	}
	return 0;
} 
