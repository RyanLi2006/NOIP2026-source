#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const ll mn=5e5+5;
ll c,t,n,q,b,y,r,st[20][mn],lo[mn],qz[mn],a[mn],xx[mn],ls[mn],ti[mn];
inline ll ma(ll x,ll y){
	return x<y?y:x;
}inline ll zd(ll lt,ll rt){
	ll lg=lo[rt-lt+1];
	return ma(st[lg][lt+(1<<lg)-1],st[lg][rt]);
}inline ll sd(ll id,ll va,bool lr){
	if(lr){
		ll lt=id+1,rt=n+1,mid;
		while(lt<rt){
			mid=(lt+rt)>>1;
			if(zd(id+1,mid)>va){
				rt=mid;
			}else lt=mid+1;
		}return lt;
	}else{
		ll lt=0,rt=id-1,mid;
		while(lt<rt){
			mid=(lt+rt+1)>>1;
			if(zd(mid,id-1)>va){
				lt=mid;
			}else rt=mid-1;
		}return lt;
	}
}
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	cin>>c>>t;
	while(t--){
		cin>>n>>q;
		for(ll i=1;i<=n;i++){
			cin>>a[i];
			st[0][i]=a[i];
			qz[i]=qz[i-1]+a[i];
		}for(ll i=1;i<=n;i++){
			cin>>xx[i];
		}for(ll i=2;i<=n;i++){
			lo[i]=lo[i-1];
			if(1<<(lo[i]+1)<=i)lo[i]++;
		}
		for(ll i=1;i<=lo[n];i++){
			for(ll j=1<<i;j<=n;j++){
				st[i][j]=ma(st[i-1][j],st[i-1][j-(1<<(i-1))]);
			}
		}
		memset(ls,-1,8*(n+5));
		memset(ti,-1,8*(n+5));
		while(q--){
			cin>>b>>y>>r;
			ll lt=lower_bound(xx+1,xx+n+1,y)-xx,rt=lt-1,cn=0;
			/*if(r<xx[lt]-y){
				cout<<b<' ';
				continue;
			}*/
			bool lr=1;
			while(1){
				ll wz;
				if(lr)wz=sd(rt,b,1);
				else wz=sd(lt,b,0);
				//cout<<lr<<','<<lt<<','<<rt<<','<<wz<<':'<<b<<'\n';
				if(wz>n&&lr){
					y+=r;
					if(y>=xx[n])b+=qz[n]-qz[rt];
					else{
						ll id=upper_bound(xx+1,xx+n+1,y)-xx;
						id--;
						if(id>rt)b+=qz[id]-qz[rt];
					}
					break;
				}if(wz<1&&!lr){
					y-=r;
					if(y<=xx[1])b+=qz[lt-1];
					else{
						ll id=lower_bound(xx+1,xx+n+1,y)-xx;
						if(id<lt)b+=qz[lt-1]-qz[id-1];
					}
					break;
				}if(lr){
					if(xx[wz]-y>r){
						y+=r;
						ll id=upper_bound(xx+1,xx+n+1,y)-xx;
						id--;
						if(id>rt)b+=qz[id]-qz[rt];
						break;
					}else{
						r-=xx[wz]-y;
						y=xx[wz];
						b+=qz[wz-1]-qz[rt];
						//cout<<wz<<','<<rt<<':'<<b<<'\n';
						if(b>=a[wz]){
							rt=wz;
							b+=a[wz];
						}else{
							if(rt==wz-1&&ls[rt]==lt&&ti[rt]==q){
								break;
							}rt=wz-1;
							ls[rt]=lt;
							ti[rt]=q;
							lr=0;
						}
					}
				}else{
					if(y-xx[wz]>r){
						y-=r;
						ll id=lower_bound(xx+1,xx+n+1,y)-xx;
						if(id<lt)b+=qz[lt-1]-qz[id-1];
						break;
					}else{
						r-=y-xx[wz];
						y=xx[wz];
						b+=qz[lt-1]-qz[wz];
						if(b>=a[wz]){
							lt=wz;
							b+=a[wz];
						}else{
							lt=wz+1;
							lr=1;
						}
					}
				}cn++;
			}if(q)cout<<b<<' ';
			else cout<<b;
		}cout<<'\n';
	}
	return 0;
}/*
0 2
5 2
1 1 1 1 1
1 2 3 4 5
1 0 2
1 6 100
6 4
5 6 8 5 7 1
-5 -2 1 4 7 9
6 0 10
11 8 100
100 2 1
4 5 1000000000000000

0 1
6 6
105351976 7557319 680074124 834525542 747710729 903516589
-264701108 -264701090 -264701075 -264701070 -264701058 -264701052
940570788 -264701049 599
147539664 -264701118 176
248049373 -264701084 797
418923343 -264701047 921
815654401 -264701122 358
510477824 -264701085 463
*/
