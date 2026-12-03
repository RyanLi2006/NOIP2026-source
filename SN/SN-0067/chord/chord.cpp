#include<bits/stdc++.h>
#define int long long
using namespace std;
int c,t;
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	cin>>c>>t;
	while(t--){
		int cha1,cha2,cha3;
		int a,b;
		cin>>a>>b;
		if(a<b) swap(a,b);
		if(abs(a-b)==1||a==1|b==1){
			cout<<a*b<<'\n';
			continue;
		}
		int c=a-b;
		if(c==0){
			cout<<a<<'\n';
			continue;
		}
		int s=a/c,y=a%c;
		if(y==0){
			cout<<a*b/__gcd(a,b)<<'\n';
		}
		else{
			int cha=1e18;
			if(c>=b){
				int c1=c,b1=b;
				int k=0,cc=c1;
				while(cc>b1){
					k++;
					cc=cc/k;
				};
				k--;
				cha1=c1/k-b1;
			}
			else{
				int j=b/c,yy=b%c;
				if(yy==0) cha2=0;
				else{
					cha2=(j+1)*c-b;
				}
			}
			cha3=(s+1)*c-a;
			int aa,bb,ans=1e18;
			aa=a+cha1;bb=b+cha1;
			ans=min(aa*bb/__gcd(aa,bb),ans);
			aa=a+cha2;bb=b+cha2;
			ans=min(aa*bb/__gcd(aa,bb),ans);
			aa=a+cha3;bb=b+cha3;
			ans=min(aa*bb/__gcd(aa,bb),ans);
			cout<<ans<<'\n';
		}
	}
	return 0;
}
