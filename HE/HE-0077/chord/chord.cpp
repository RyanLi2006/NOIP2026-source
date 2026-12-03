#include<bits/stdc++.h> 
using namespace std;
#define endl "\n"
#define int long long
int _,T;
int a,b,c,tmp,ans,res,gd,lm;
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(nullptr),cout.tie(nullptr);
	cin >>_>>T;
	while(T--){
		cin>>a>>b;
		if(a==b){
			cout<<a<<endl;
			continue;
		}
		
		if(a<b) swap(a,b);
		if(a%b==0){
			cout<<a<<endl;
			continue;
		}
		c=a-b;
		if(c>b&& !(c&1)) c/=c/b;
		tmp=b%c;
		if(tmp) tmp=c-tmp;
		gd=__gcd(a+tmp,b+tmp);
		int lgd=__gcd(a,b);
		ans=lgd*(a/lgd*b/lgd);
//		printf("%3d,%3d,%3d,%3d,%3d,%3d\n",a,b,c,gd,tmp,ans);
		ans=min(ans,(a+tmp)*(b+tmp)/gd);
		
		cout<<ans<<endl;

	}
		
	return 0;
}
