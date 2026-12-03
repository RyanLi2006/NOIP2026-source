#include<bits/stdc++.h>
#define int long long
using namespace std;
int c,_;
void solve(){
	int a,b,ans=-1;
	cin>>a>>b;
	if(a<b)
		swap(a,b);
	int res=a/b,t=a*b/__gcd(a,b);
	if(a%b==0){
		cout<<a<<'\n';
		return ;
	}
	for(int i=res;i>=2;i--){
		int k=a-i*b;
		if(k%(i-1)!=0)
			continue;
		int x=k/(i-1);
		ans=a+x;
		break;
	}
	if(ans==-1){
		for(int i=2;i<=500;i++){
			for(int l=1;l<i;l++){
				int k=a*l-i*b;
				if(k<0||k%(i-l)!=0)
					continue;
				int x=k/(i-l);
				if(ans==-1)
					ans=(a+x)*l;
				ans=min(ans,(a+x)*l);
			}
		}
	}
	if(ans==-1)
		cout<<t<<'\n';
	else
		cout<<min(ans,t)<<'\n';
}
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c>>_;
	while(_--){
		solve();
	}
	return 0;
}