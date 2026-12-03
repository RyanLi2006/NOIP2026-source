#include<bits/stdc++.h>
using namespace std;
int c,d,e,t,x;
long long a,b,ans=1e18;
long long gcd(long long a,long long b){
	return b?gcd(b,a%b):a;
}
int yinzi(int m){
	if(m==2) return 0;
	for(int i=sqrt(m)+1;i>=2;i--){
		if(m%i==0) return i;
	}
	return 0;
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c>>t;
	while(t--){
		cin>>a>>b;
		int p=gcd(a,b);
//		cout<<gcd(a,b)<<endl;
		if(p!=1||a==1||b==1){
			cout<<(a*b/p)<<endl;
		}
		else{
			int q=int(abs(a-b));
			int k=yinzi(q);
			if(q==1){
				cout<<a*b<<endl;
//				break;
			}
			else if(!k) cout<<max(a,b)+q-min(a,b)<<endl;
			else {
//				int tag=1;
				for(int i=1;i<=q;i++){
//					if(i%k==0) tag=k;
					if(gcd(a+i,b+i)!=1){
						ans=min(ans,(a+i)*(b+i)/(gcd(a+i,b+i)));
				}
			}
			cout<<ans<<endl;
		}
		ans=1e18;
		}
	}
	fclose(stdin);
	fclose(stdout);
	return 0;
}
