#include<bits/stdc++.h>
#define endl "\n"
using namespace std;
typedef long long ll;
ll lg[500011];
ll n,a[500011],x[500011],st[23][500011],st1[23][500011],s[500011],pd[500011];
inline ll minn(ll X,ll Y) {
	return X<Y?X:Y;
}
inline ll maxn(ll X,ll Y) {
	return X>Y?X:Y;
}
inline ll query(ll l,ll r) {
	ll len=lg[r-l+1];
	return minn(st[len][l],st[len][r-(1<<len)+1]);
}
inline ll query1(ll l,ll r) {
	ll len=lg[r-l+1];
	return maxn(st1[len][l],st1[len][r-(1<<len)+1]);
}
int main() {
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	for(int i=2; i<=500005; i++)lg[i]=lg[i>>1]+1;
	ll c,t,q;
	cin>>c>>t;
	while(t--) {
		cin>>n>>q;
		memset(s,0,sizeof(ll)*(n+5));
		for(int i=0; i<23; i++)memset(st[i] ,0,sizeof(ll)*(n+5));
		for(int i=0; i<23; i++)memset(st1[i],0,sizeof(ll)*(n+5));
		for(int i=1; i<=n; i++)cin>>a[i];
		for(int i=1; i<=n; i++)cin>>x[i];
		for(int i=1; i<=n; i++)s[i]=s[i-1]+a[i];
		for(int i=1; i<=n; i++)pd[i]=s[i-1]-a[i];
		for(int i=1; i<=n; i++)st[0][i]=pd[i];
		for(int i=1; i<23; i++)
			for(int j=1; j+(1<<i)-1<=n; j++)
				st[i][j]=minn(st[i-1][j],st[i-1][j+(1<<(i-1))]);

		for(int i=1; i<=n; i++)pd[i]=s[i]+a[i];
		for(int i=1; i<=n; i++)st1[0][i]=pd[i];
		for(int i=1; i<23; i++)
			for(int j=1; j+(1<<i)-1<=n; j++)
				st1[i][j]=maxn(st1[i-1][j],st1[i-1][j+(1<<(i-1))]);

		while(q--) {
			ll nw,y,rr,L,R;
			ll ya=-1,La=-1,Ra=-1;
			cin>>nw>>y>>rr;
			if(y>x[n]) {
				cout<<nw<<' ';
				continue;
			}
			R=lower_bound(x+1,x+n+1,y)-x;
			L=R-1;
			while(1) {
				if(ya==y&&La==L&&Ra==R)break;
				ya=y,La=L,Ra=R;

				// 走不到下一个
				if(x[R]>y+rr)break;
				// 下一个就会弹回来
				if(a[R]>nw) {
					rr-=x[R]-y,y=x[R];
				} else {
					// [L+1,R-1]才是用过的
					ll l=R,r,mid;
					if(y+rr>=x[n])r=n;
					//最后一个小于等于他的
					else r=upper_bound(x+1,x+n+1,y+rr)-x-1;
//					cout<<l<<' '<<r<<endl;
//					return 43;
					if(l>r)break;
					while(l<r) {
						mid=(l+r+1)>>1;
						// 能走到 mid
						if(query(R,mid)>=s[R-1]-nw)l=mid;
						else r=mid-1;
					}
					// 如果他能走到头，向右无限走下去
					// 如果能走过这一个（不会掉头），但是等不到碰到下一个了
					if(nw+s[l-1]-s[R-1]>=a[l]&&x[l+1]-y>rr) {
						nw+=s[l]-s[R-1];
						break;
					}
					nw+=s[l]-s[R-1],R=l+1,rr-=x[l+1]-y,y=x[l+1];
					if(l==n)break;
				}




//				cout<<nw<<' '<<rr<<' '<<y<<endl;
//				return 43;

				//走不到下一个
				if(x[L]<y-rr)break;
				// 下一个就会弹回来
				if(a[L]>nw) {
					rr-=y-x[L],y=x[L];
					break;
				} else {
					ll l=R,r=L,mid;
					if(y+rr<=x[1])l=1;
					else l=lower_bound(x+1,x+n+1,y-rr)-x;
					// 等不到越过垃圾走到下一个了
					if(l>r)break;
					while(l<r) {
						mid=(l+r)>>1;
						// 能走到 mid
						if(query1(mid,L)<=s[L]+nw)r=mid;
						else l=mid+1;
					}
					// 如果他能走到头，向左无限走下去
					// 如果能走过这一个（不会掉头），但是等不到碰到下一个了
					if(nw+s[L]-s[l]>=a[l]&&x[l-1]<y-rr) {
						nw+=s[L]-s[l-1];
						break;
					}
					nw+=s[L]-s[l-1],L=l-1,rr-=y-x[l-1],y=x[l-1];
					if(l==1)break;
				}
			}
			cout<<nw<<' ';
		}
		cout<<endl;
	}
	return 0;
}
