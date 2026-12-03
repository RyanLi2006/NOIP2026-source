#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
#define mid ((l+r)>>1)
int c;
ll a[500005],w[500005],n,q,mn[500005],h[500005];
ll f(ll noww,ll nowa,ll nowl,ll nowr,ll nowt,ll fx){
	if(fx==1){
		if(nowr==n+1||nowt<w[nowr]-noww)return nowa;
		if(c>=10&&c<=12&&nowa>=30){
			ll l=nowr,r=n,t=nowr;
			while(l<=r){
				if(nowt>=w[mid]-noww){
					t=mid;
					l=mid+1;
				}
				else r=mid-1;
			}
			return nowa+h[t]-h[nowr-1];
		}
		nowt-=w[nowr]-noww;
		noww=w[nowr];
		if(nowa>=a[nowr]){
			nowa+=a[nowr];
			nowr++;
			return f(noww,nowa,nowl,nowr,nowt,1);
		}
		if(nowl==0||nowa<a[nowl])return nowa;
		return f(noww,nowa,nowl,nowr,nowt,0);
	}
	if(nowl==0||nowt<noww-w[nowl])return nowa;
	if(c>=10&&c<=12&&nowa>=30){
		ll l=1,r=nowl,t=nowl;
		while(l<=r){
			if(nowt>=noww-w[mid]){
				t=mid;
				r=mid-1;
			}
			else l=mid+1;
		}
		return nowa+h[nowl]-h[t-1];
	}
	nowt-=noww-w[nowl];
	noww=w[nowl];
	if(nowa>=a[nowl]){
		nowa+=a[nowl];
		nowl--;
		return f(noww,nowa,nowl,nowr,nowt,0);
	}
	if(nowr==n+1||nowa<a[nowr])return nowa;
	return f(noww,nowa,nowl,nowr,nowt,1);
}
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);cin.tie(0);
	int T;
	cin>>c>>T;
	while(T--){
		cin>>n>>q;
		for(int i=1;i<=n;i++)cin>>a[i],h[i]=h[i-1]+a[i];
		for(int i=1;i<=n;i++)cin>>w[i];
		if(c>=15&&c<=17){
			mn[1]=a[1];
			for(int i=2;i<=n;i++){
				mn[i]=max(a[i]-h[i-1],mn[i-1]);
			}
			while(q--){
				ll b,y,r;
				cin>>b>>y>>r;
				ll pp=upper_bound(w+1,w+n+1,y+r)-w,qq=upper_bound(mn+1,mn+n+1,b)-mn;
				cout<<b+h[min(pp,qq)-1];
				if(q)cout<<' ';
			}
		}
		else{
			while(q--){
				ll b,y,r;
				cin>>b>>y>>r;
				ll t=lower_bound(w+1,w+n+1,y)-w;
				cout<<f(y,b,t-1,t,r,1);
				if(q)cout<<' ';
			}
		}
		cout<<'\n';
	}
	return 0;
}
/*

*/
