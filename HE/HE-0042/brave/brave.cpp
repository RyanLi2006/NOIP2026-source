#include<bits/stdc++.h>
#define ll long long
using namespace std;
const int N=5e5+5,M=2005;
ll c,T,n,q,a[N],x[N],s[N],need1[N],need2[N];
ll mx1[M][M],mx2[M][M];
ll bs1(ll L,ll R,ll val){
	ll l=L,r=R,mid,ans;
	while(l<=r){
		mid=(l+r)>>1;
		if(x[mid]<val){
			ans=mid;
			l=mid+1;
		}
		else r=mid-1;
	}
	return ans;
}
ll bs2(ll L,ll R,ll val,ll tim,ll cur){
	ll l=L,r=R,mid,ans=L;
	while(l<=r){
		mid=(l+r)>>1;
		//cout<<"erfen: ";
		//cout<<mid<<' '<<val<<' '<<s[L-1]<<' '<<mx1[L][mid]<<'\n'; 
		if(val-s[L]>=mx1[L+1][mid]&&tim>=x[mid]-cur){
			ans=mid;
			l=mid+1;
		}
		else r=mid-1;
	}
	return ans;
}
ll bs3(ll L,ll R,ll val,ll tim,ll cur){
	ll l=L,r=R,mid,ans=R;
	while(l<=r){
		mid=(l+r)>>1;
//		cout<<"erfen2: ";
//		cout<<mid<<' '<<val<<' '<<s[R]<<' '<<mx2[mid][R]<<'\n';
		if(val+s[R-1]>=mx2[mid][R-1]&&tim>=cur-x[mid]){
			ans=mid;
			r=mid-1;
		}
		else l=mid+1;
	}
	return ans;
}
void solve9(){
	ll b,y,r;
	cin>>b>>y>>r;
	ll pos=bs1(0,n,y);
//	cout<<pos<<'\n';
	ll i=pos,j=pos+1,cur=y;
	bool dir=1;
	while(r>=0){
//		cout<<dir<<' '<<b<<' '<<r<<' '<<cur<<' '<<i<<' '<<j<<'\n';
		if(dir){
			ll nxt=bs2(j-1,n,b,r,cur);
//			cout<<nxt<<'\n';
			if(nxt==j-1&&cur==x[i]) break;
			b+=s[nxt]-s[j-1];
			j=nxt+1;
			r-=x[nxt+1]-cur;
			cur=x[nxt+1];
			if(j>n) break;
		}
		else{
			ll nxt=bs3(1,i+1,b,r,cur);
//			cout<<nxt<<' '<<i+1<<' '<<cur<<' '<<x[j-1]<<'\n';
			if(nxt==i+1&&cur==x[j]) break;
			b+=s[i]-s[nxt-1];
			i=nxt-1;
			r-=cur-x[nxt-1];
			cur=x[nxt-1];
			if(i<1) break;
		}
		dir=!dir;
//		cout<<dir<<' '<<b<<' '<<r<<' '<<cur<<' '<<i<<' '<<j<<'\n';
	}
	cout<<b<<' ';
	return;
}
ll Log[N],st[N][20];
ll query(ll l,ll r){
	ll k=Log[r-l+1];
	return max(st[l][k],st[r-(1<<k)-1][k]);
}
ll bs4(ll L,ll R,ll val,ll tim,ll cur){
	ll l=L,r=R,mid,ans=0;
	while(l<=r){
		mid=(l+r)>>1;
		//cout<<l<<' '<<mid<<' '<<r<<'\n';
		if(val>=query(1,mid)&&tim>=x[mid]-cur){
			ans=mid;
			l=mid+1;
		}
		else r=mid-1;
	}
	return ans;
}
int cnt=0;
void solve15(){
	ll b,y,r;
	cin>>b>>y>>r;
	cnt++;
	ll pos=bs4(1,n,b,r,y);
	//if(cnt==3) cout<<pos<<' ';
	cout<<b+s[pos]<<' ';
	return;
}
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	cin>>c>>T;
	while(T--){
		cin>>n>>q;
		for(int i=1;i<=n;i++){
			cin>>a[i];
			s[i]=s[i-1]+a[i];
			need1[i]=a[i]-s[i-1];
			need2[i]=a[i]+s[i];
		}
		x[0]=-1e18;
		for(int i=1;i<=n;i++) cin>>x[i];
		if(c>=0&&c<=17){
			for(int i=1;i<=n;i++) st[i][0]=need1[i];
			for(int j=1;(1<<j)<=n;j++)
				for(int i=1;i+(1<<j)<=n;i++) st[i][j]=max(st[i][j-1],st[i+(1<<(j-1))][j-1]);
			Log[0]=-1;
			for(int i=1;i<=n;i++) Log[i]=Log[i>>1]+1;
			for(int i=1;i<=q;i++) solve15();
			cout<<'\n';
			continue;
		}
		if(n<=2000&&q<=2000){
			for(int l=1;l<=n;l++)
				for(int r=1;r<=n;r++) mx1[l][r]=mx2[l][r]=-1e18;
			for(int l=1;l<=n;l++){
				mx1[l][l]=need1[l];
				mx2[l][l]=need2[l];
			}
			for(int l=1;l<=n;l++)
				for(int r=l+1;r<=n;r++){
					mx1[l][r]=max(mx1[l][r-1],need1[r]);
					mx2[l][r]=max(mx2[l][r-1],need2[r]);
				}
//			for(int i=1;i<=n;i++) cout<<s[i]<<' ';
//			cout<<'\n';
//			for(int i=1;i<=n;i++) cout<<need1[i]<<' ';
//			cout<<'\n';
//			for(int i=1;i<=n;i++) cout<<need2[i]<<' ';
//			cout<<'\n';
//			for(int l=1;l<=n;l++){
//				for(int r=1;r<=n;r++) cout<<mx1[l][r]<<' ';
//				cout<<'\n';
//			}
//			for(int l=1;l<=n;l++){
//				for(int r=1;r<=n;r++) cout<<mx2[l][r]<<' ';
//				cout<<'\n';
//			}
			for(int i=1;i<=q;i++) solve9();
			cout<<'\n';
		}
	}
	return 0;
}
