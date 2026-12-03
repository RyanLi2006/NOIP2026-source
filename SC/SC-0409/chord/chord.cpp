#include<bits/stdc++.h>
#define int long long
using namespace std;
int a,b;
int c,t;
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c>>t;
	while(t--){
		cin>>a>>b;
		if(a>b) swap(a,b);
		if (a==b){
			cout<<a<<"\n";
			continue;
		}
		else if (b/a==1){
			cout<<a*b<<"\n";
			continue;
		}
		int minn=1e18;
		int a1,a2,b1,b2;
		int k1=b-a*(b/a),k2;
		if((b/a)%2==0){
			a1=a+k1;
			b1=b+k1;
			minn=min(minn,a1*b1/__gcd(a1,b1));
			a1++,b1++;
			if ((b1/a1)==1){
				minn=min(minn,a1*b1);
			}
			else{
				k2=b1-a1*(b1/a1);
				a2=a1+k2/2;
				b2=b1+k2/2;
				minn=min(minn,a2*b2/__gcd(a2,b2));					
			}
		} 
		else{
			if ((b/a)==1){
				minn=min(minn,a*b);
			}
			else{
				a1=a+k1/2;
				b1=b+k1/2;
				minn=min(minn,a1*b1/__gcd(a1,b1));				
			}
			a1++,b1++;
			k2=b1-a1*(b1/a1);
			a2=a1+k2;
			b2=b1+k2;
			minn=min(minn,a2*b2/__gcd(a2,b2));
		}
		cout<<minn;
		cout<<"\n";		
	}

	return 0;
}