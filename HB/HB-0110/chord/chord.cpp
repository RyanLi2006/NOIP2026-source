#include<bits/stdc++.h>
using namespace std;
#define int long long
int cnt,tot;
int c,t,x,y,a[5000010];
bool cmp(int a1,int a2){
	return a1>a2;
}
void solve(){
	cin>>x>>y;
	if(y<x){
		swap(x,y);
	}
	if(x==y){
		cout<<x<<'\n';
		return;
	}
	int tot=y-x;
	if(x>tot){
		int p=(x-1)/tot+1;
		//cout<<p<<'\n';
		int ans=p*tot-x;
		//cout<<ans<<'\n';
		x+=ans;
		y+=ans;
		cout<<x/__gcd(x,y)*y<<'\n';
	}else{
		int cnt=0;
		for(int i=1;i<=sqrt(tot);i++){
			if(tot%i==0){
				cnt++;
				a[cnt]=tot/i;
				cnt++;
				a[cnt]=i;
			}
		}
		sort(a+1,a+1+cnt,cmp);
		int q=unique(a+1,a+1+cnt)-a-1;
		for(int i=1;i<=q;i++){
			if(tot/a[i]>=x){
				int ans=tot/a[i]-x;
				x+=ans;
				y+=ans;
				cout<<x/__gcd(x,y)*y<<'\n';
				return;
			}
		}
	}
}
signed main(){
	ios::sync_with_stdio(false);
	cin.tie(0);cout.tie(0);
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c>>t;
	while(t--){
		solve();
	}
	return 0;
}
