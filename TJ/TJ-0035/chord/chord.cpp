#include <bits/stdc++.h>
#define int long long
using namespace std;
int fgcd(int n,int m){
	if (m == 0)return n;
	return fgcd(m,n%m);
}
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int c,t;
	cin>>c>>t;
	
	for (int j = 1;j<=t;j++){
		//cout<<"T"<<j<<endl;
		int a,b,ans;
		cin>>a>>b;
		
		if (a>b)swap(a,b);
		int n = b-a;
		
		if (n == 0){
			cout<<a<<endl;
			continue;	
		}
		
		int k = a/n;
		if (a%n>0)k++;
		int kn = k*n;
		ans = a*b;
		//cout<<n<<" "<<k<<" "<<kn<<endl;
		
		
		if (n==1){
			cout<<ans<<endl;
			continue;
		}
		if (n<=10000){
			for (int i = 0;i<=kn-a;i++){
				int aa = a+i,bb = b+i;
				//cout<<aa<<" "<<bb<<" "<<fgcd(aa,bb)<<endl;
				ans = min(ans,aa*bb/fgcd(aa,bb));
			}
			cout<<ans<<endl;
			continue;
		} 
		if (c >= 16 && c<= 18){
			ans = min(ans,k*(k+1)*n);
			cout<<ans<<endl;
			continue;
		}
		if (c>18){
			for(int i = 1;i<=sqrt(n);i++){
				if (n % i == 0){
					//1
					int nn = n/i;
					k = a/nn;
					if (a%nn)k++;
					kn = k*nn; 
					int aa = kn,bb = b+kn-a;
				//	cout<<"aabb"<<aa<<" "<<endl;
					ans= min(ans,aa*bb/fgcd(aa,bb));
					//2
					nn = i;
					k = a/nn;
					if (a%nn)k++;
					kn = k*nn;
					aa = kn,bb = b+kn-a;
					ans= min(ans,aa*bb/fgcd(aa,bb));
				}
			}
			cout<<ans<<endl;
		}
		
	}
	return 0;
}
