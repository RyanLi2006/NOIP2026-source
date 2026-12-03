#include<bits/stdc++.h>
#define int long long
using namespace std;

signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);cin.tie(0);
	int c,t;cin>>c>>t;
	while(t--){
		int a,b;cin>>a>>b;
		int gg=abs(a-b);
		int ans=a/__gcd(a,b)*b;
		for(int g=1;g*g<=gg;g++){
			if(gg%g==0){
				int d1=(a+g-1)/g*g-a,d2=(b+g-1)/g*g-b;
				int amb=(d2-d1)/g;
				int na,nb;
				if((d2-d1)%g!=0)goto bk;
				if(amb<0){
					//a=0 b=-amb
					na=a+d1,nb=b+d2+(-amb)*g;
				}
				else{
					//b=0 a=amb
					na=a+d1+amb*g,nb=b+d2;
				}
				ans=min(ans,na/g*nb);
				bk:;
				g=gg/g;
				d1=(a+g-1)/g*g-a,d2=(b+g-1)/g*g-b;
				if((d2-d1)%g!=0)continue;
				amb=(d2-d1)/g;
				if(amb<0){
					//a=0 b=-amb
					na=a+d1,nb=b+d2+(-amb)*g;
				}
				else{
					//b=0 a=amb
					na=a+d1+amb*g,nb=b+d2;
				}
				ans=min(ans,na/g*nb);
				g=gg/g;
			}
		}
		cout<<ans<<'\n';
	}
	return 0;
}
//8:48 100pts
