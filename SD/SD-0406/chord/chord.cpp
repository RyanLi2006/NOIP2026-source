#include<bits/stdc++.h>
#define ll long long
using namespace std;
ll a,b,c,cha,n;
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c>>n;
	for(int i=1;i<=n;i++){
		cin>>a>>b;
		if(a>b) swap(a,b);
		cha=b-a;
		if(cha==1){
			cout<<a*b<<'\n';
			continue;
		} 
		if(b%a==0){
			cout<<b<<'\n';
			continue;
		}
		ll ans=1e18+7,aa,bb;
		for(int j=2;j*j<=cha;j++){
			if(cha%j==0){
				int k1=j,k2=cha/j;
				aa=a/k1+(a%k1==0?0:1);
				bb=b/k1+(b%k1==0?0:1);
				ans=min(aa*bb*k1,ans);
				aa=a/k2+(a%k2==0?0:1);
				bb=b/k2+(b%k2==0?0:1);
				ans=min(aa*bb*k2,ans);
			}
		}
		aa=a/cha+(a%cha==0?0:1);
		bb=b/cha+(b%cha==0?0:1);
		ans=min(ans,aa*bb*cha);
		cout<<ans<<'\n';
	}
	fclose(stdin);
	fclose(stdout);
	return 0;
}
