#include<bits/stdc++.h>
using namespace std;
#define int long long
int c,t;


signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	cin>>c>>t;
	while(t--){
		int a,b;
		cin>>a>>b;
		//cout<<a<<b;
		if(a>b) swap(a,b);
//		cout<<a<<b;
		if(b%a==0) cout<<b<<"\n";
		else{
//			cout<<b/a<<"\n";
			if(b/a==1){
				int c=b-a;
				int cc=a%c;
				if(cc!=0){
					b+=(c-cc);
					a+=(c-cc);
				}
		
				cout<<(a*b)/__gcd(a,b)<<"\n";
			} 
			else{
//				int c=b-a;
//				int cc=c%a;
//				cout<<c<<' '<<cc<<"\n";
//				if(cc!=0){
//					b+=(a-cc);
//					a+=(a-cc);
//				}cout<<(a*b)/__gcd(a,b)<<"\n";
				int k=2;
//				cout<<(b-k*a)/(k-1)<<"\n";
				while((b-k*a)/(k-1)>=1&&(b-k*a)%(k-1)==0) k++;
//				cout<<k;
				k--;
//				cout<<k<<"::";
				cout<<b+(b-k*a)/(k-1)<<"\n";
			}
		}
	}	
	return 0;
}
 
