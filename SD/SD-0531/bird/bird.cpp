#include<bits/stdc++.h>
using namespace std;
const long long MOD=1e9+7;
long long mimimimimimi(long a,long b,long m){
	long long ans=1;
	while(b>0){
		if(b&1)ans=(ans*a)%m;
		a=(a*a)%m;
		b>>=1;
	}
	return ans;
}
long long a[1000010];
int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	int c,t;
	cin>>c>>t;
	while(t--){
		long long n,p;
		cin>>n>>p;
		bool f=0;
		for(int i=1;i<=n;i++){
			cin>>a[i];
			if(a[i]!=0){
				f=1;
				break;	
			}
		}
//		cout<<"debug:n:"<<n<<"\n";
		long long ans=0;
		if(f==0){
			long long cnt=1;
			for(int s=0;s<=n*(n-1);s++){
	//			cout<<"debug:s:"<<s<<"\n";
				long long c=((mimimimimimi(p,s,MOD))%MOD*cnt)%MOD;
			//	cout<<"debug:c:"<<c<<"\n";
			//	cout<<"debug:cnt:"<<cnt<<"\n";
				if(s+1<(n*(n-1)+2)/2){
					cnt=cnt+n-1;
			//		cout<<"debug:cnt1:"<<cnt<<"\n";
				}
				else{
					cnt=cnt-n+1;
			//		cout<<"debug:s2:"<<s<<"\n";
			//		cout<<"debug:(n*(n-1)+2)/2:"<<(n*(n-1)+2)/2<<"\n";
			//		cout<<"debug:cnt2:"<<cnt<<"\n";
				}
				ans=(ans+c)%MOD;
			//	cout<<"debug:ans:"<<ans<<"\n";
			}
		}
		cout<<ans%MOD<<"\n";
	}
	return 0;
} 
