#include<bits/stdc++.h>
#define int long long
using namespace std; 
int t,c,a,b;
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c>>t;
	while(t--){
		cin>>a>>b;
		if(b<a) swap(a,b);
		if(b-a==1){
			cout<<b*a;
		}
		else if(b%a==0){
			cout<<b;
		}
		else {
			int g=__gcd(a,b),c=b-a;
			int ans=a*b/g;
		//	cout<<"here"<<c<<"\n";
			for(int i=1;i*i<=c;i++){
			//	cout<<"|"<<i<<" "<<i*i;
				if(c%i!=0) continue;
				//cout<<"=="<<i<<"\n";
				int pf= c/i;
				int md=pf-a%pf;
				int aa=a+md;
				int bb=b+md;
			//	cout<<aa<<" "<<bb<<"\n";
				ans=min(ans,aa*bb/__gcd(aa,bb));
				pf= i;
				md=pf-a%pf;
				aa=a+md;
				bb=b+md;
			//	cout<<aa<<" "<<bb<<"\n";
				ans=min(ans,aa*bb/__gcd(aa,bb));
			}
		//	cout<<a<<" "<<b<<"\n";
			cout<<ans;
		}
		cout<<"\n";
	}
	return 0;
}
