#include<bits/stdc++.h>
using namespace std;
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	long long c,t,a,b,at,bt,ans;
	cin>>c>>t;
	for(int i=1;i<=t;i++){
		cin>>a>>b;
		ans=a*b/__gcd(a,b);
		c=max(a,b)-min(a,b);
		for(int j=1;j*j<=c;j++){
			if(!(c%j)){
				at=a+(j-a%j)%j;
				bt=b+(j-b%j)%j;
				ans=min(ans,at*bt/__gcd(at,bt));
				at=a+((c/j)-a%(c/j))%(c/j);
				bt=b+((c/j)-b%(c/j))%(c/j);
				ans=min(ans,at*bt/__gcd(at,bt));
			}
		}
		cout<<ans<<endl;
	}
	return 0;
}
