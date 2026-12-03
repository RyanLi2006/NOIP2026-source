#include<bits/stdc++.h>
using namespace std;
#define int long long
int t,c,a,b,ans;
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	cin>>c>>t;
	while(t--){
		cin>>a>>b;
		ans=a*b;
		if(a>b)swap(a,b);
		if(b%a==0){
			cout<<b<<"\n";
		}
		else {
			int res=b-a;
			for(int i=1;i*i<=res;i++){
				if(res%i!=0)continue;
				int s1=i,s2=res/i,ra1=((a+s1-1)/s1)*s1,rb1=((b+s1-1)/s1)*s1,ra2=((a+s2-1)/s2)*s2,rb2=((b+s2-1)/s2)*s2;
				//cout<<ra1<<" "<<rb1<<" "<<ra2<<" "<<rb2<<"\n";
				ans=min(ans,ra1/__gcd(ra1,rb1)*rb1);
				ans=min(ans,ra2/__gcd(ra2,rb2)*rb2);
			}
			cout<<ans<<"\n";
		}
	}
	return 0;
}
