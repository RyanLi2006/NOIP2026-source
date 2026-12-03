#include<bits/stdc++.h>
using namespace std;
using ll=long long;
const int N=5e5+10;
int c,t,n,q;
ll a[N],x[N],x2[N],mx1[N],mx2[N],sum[N];//mx1Ç°×ºmax£¬mx2ºó×ºmax 
int main(){
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin >> c >> t;
	if(c==18||c==19){
	while(t--){
		cin >> n >> q;
		for(int i=1;i<=n;i++) cin >> a[i];
		a[n+1]=2e9;
		for(int i=1;i<=n;i++) cin >> x[i],x2[i]=-x[i];
		x[0]=-2e9,x[n+1]=2e9;
		bool fl=0;
		while(q--){
			ll b,y,f;
			cin >> b >> y >> f;
			int r=upper_bound(x+1,x+1+n,y)-x,l=r-1;
			if(!fl){
				for(int i=1;i<=n;i++) sum[i]=sum[i-1]+a[i];
				for(int i=r;i<=n;i++) mx1[i]=max(mx1[i],a[i]);
				for(int i=n;i>=l;i--) mx2[i]=min(mx2[i],-a[i]);
				for(int i=r;i<=n;i++) mx1[i]+=sum[r-1]-sum[i-1];
				for(int i=1;i<=l;i++) mx2[i]-=sum[i]-sum[l];
				mx1[n+1]=2e9;mx2[0]=-2e9;
				fl=1;
			}
			int p=upper_bound(mx1+r,mx1+1+n,b)-mx1-1;
			int p1=upper_bound(x+1,x+1+n,y+f)-x-1;
			int mn=min(p,p1);
			if(mn<1||mn>n||mn<r){cout << b << " ";continue;}
			b+=sum[mn]-sum[r-1];
			if(p1<p){cout << b << " ";continue;}
			f-=x[mn]-y;y=x[mn];
			p=upper_bound(mx2+1,mx2+l,b)-mx2-1;
			p1=upper_bound(x2+1,x2+1+n,f-y)-x2-1;
			mn=max(p,p1);
			if(mn<1||mn>n||mn>l){cout << b << " ";continue;}
			b+=sum[l]-sum[mn-1];
			cout << b << " ";
		}
		cout << '\n';
	}
	}else{
	while(t--){
		cin >> n >> q;
		for(int i=1;i<=n;i++) cin >> a[i];
		a[0]=0;a[n+1]=2e9;
		for(int i=1;i<=n;i++) cin >> x[i];
		while(q--){
			ll b,y,f;
			cin >> b >> y >> f;
			int r=upper_bound(x+1,x+1+n,y)-x,l=r-1;
			a[0]=2e9;
			bool k=1;
			while(f&&((!k&&l>=1)||(k&&r<=n))&&(b>=a[l]||b>=a[r])){
				//cout << l << " " << r << '\n';
				int p=(k?r:l);
				ll t=x[p]-y;
				if(t>f) break;
				y=x[p];f-=t;
				if(b>=a[p]) (k?r++:l--),b+=a[p];
				else k^=1;
			}
			cout << b << " ";
		}
		cout << '\n';
	}}
	return 0;
} 
