#include<bits/stdc++.h>
using namespace std;
#define int long long 
int c,t,a,b;
signed  main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	
	cin>>c>>t;
	while(t--){
		cin>>a>>b;
		if(a>b)swap(a,b);
		if(a==1){
			cout<<b<<endl;
			continue; 
		}
		if(b%a == 0) {
			cout<<b<<endl;
			continue;
		}
		int d=b-a,ans=1e17;
		if(d==1){
			cout<<a*b<<endl;
			continue;
		}
		int anss=a*b/__gcd(a,b),anssx=0;//²»±ä 
		for(int i=1;i<=sqrt(d)+1;i++){ //ÐÂgcd 
			if(d%i == 0){
				int nea= (((int)a/i))*i + i,neb=(((int ) b/i )*i+i);
				anss=min(anss,nea*neb/i);
				int ni=d/i;
				nea= (((int)a/ni))*ni + ni,neb=(((int ) b/ni )*ni+ni);
				anss=min(anss,nea*neb/ni);
			}
		}
//		for(int x=0;x<=1e8;x++){
//			if(1ll*(a+x)*(b+x)/__gcd(a+x,b+x)<ans){
//				ans=min((a+x)*(b+x)/__gcd(a+x,b+x),ans);
//				gcdab = __gcd(a+x,b+x);
//				ansx=x;
//			}
//		}
		cout<<anss<<endl;
//		cout<<" "<<anssx<<" "<<ans<<" "<<ansx<<" "<<a+ansx <<" "<<b+ansx<<" "<<gcdab<<" "<<d<< " "<<(d%gcdab)<<endl;
	}
	return 0; 
} 
