#include<bits/stdc++.h>
#define rep(i,a,b)	for(int i=a;i<=b;i++)
#define int long long
using namespace std;
int c,t,a,b,q[100005];
int gd(int a,int b){
	if(!a)	return b;
	if(!b)	return a;
	return gd(b,a%b);
}
void solve(){
	cin>>a>>b;
	if(a>b)	swap(a,b);
	int ans=a*b/gd(a,b);
	int d=b-a;
	if(d==0){
		cout<<ans<<'\n';
		return;
	}if(d<a){
		int w=b%d;
		a+=d-w,b+=d-w;
		ans=min(ans,a*b/gd(a,b));
		cout<<ans<<'\n';
	}else{
		int tot=0;
		for(int i=1;i*i<=d;i++)
			if(d%i==0)	q[++tot]=i,q[++tot]=d/i;
		sort(q+1,q+tot+1);
		int k=lower_bound(q+1,q+tot+1,a)-q;
		b+=q[k]-a;
		a=q[k];
		ans=min(ans,a*b/gd(a,b));
		cout<<ans<<'\n';
	}
		
}
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c>>t;
	while(t--)	solve();
	return 0; 
} 
