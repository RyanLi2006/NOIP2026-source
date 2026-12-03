#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=5e5+5;

signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int c,t;cin>>c>>t;
	while(t--){
		int a,b;
		cin>>a>>b;
		if(a>b)swap(a,b);
		if(b%a==0){
			cout<<b<<endl;
			continue;
		}
		if((a<<1)>b){
			int k=b-a,cur=0;
			cur=a/k;
			if(a%k==0)cout<<cur*(cur+1)*k<<endl;
			else cout<<(cur+1)*(cur+2)*k<<endl;
			
			
//			cout<<a*b/gcd(a,b)<<endl;
			continue;
		}
		if((a<<1)<=b){
			int k=b-a,cur=0;
//			for(int i=2;i<=k;i++){
//				if(i*a>k){
//					cur=i-1;
//					break;
//				}
//			}
			cur=k/a;
//			cout<<k<<" "<<cur<<endl;
			while(cur>1&&k%cur!=0)cur--;
			
			cout<<k/cur*(cur+1)<<endl;
			
			continue;
		}
		
	}
	
	
	
	
	return 0;
} 
