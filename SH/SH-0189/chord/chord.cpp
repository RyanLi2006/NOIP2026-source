#include<bits/stdc++.h>
using namespace std;
#define int long long
#define endl '\n'

signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	int c,t;
	cin>>c>>t;
	while(t--){
		int a1,b1;
		cin>>a1>>b1;
		int a=min(a1,b1);
		int b=max(a1,b1);
		int cha=b-a;
		if(cha==1){
			cout<<a*b<<endl;
		}
		else if(cha==0){
			cout<<a<<endl;
		}
		else if(b%a==0){
			cout<<b<<endl;
		}
		else{
			int ans=a*b/__gcd(a,b);
			for(int i=1;i*i<=cha;i++){
				if(cha%i==0){
					int mm=a%i;
					int ad=i-mm;
					int aa=a+ad;
					int bb=b+ad;
					ans=min(ans,aa*bb/__gcd(aa,bb));
					mm=a%(cha/i);
					ad=cha/i-mm;
					aa=a+ad;
					bb=b+ad;
					ans=min(ans,aa*bb/__gcd(aa,bb));
				}
				
			}
			cout<<ans<<endl;
		}
	}
	return 0;
}
