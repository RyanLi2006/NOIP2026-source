#include<bits/stdc++.h>
#define int long long
#define rep(i,l,r,x) for(int i=(l);i<=(r);i+=(x))
#define per(i,r,l,x) for(int i=(r);i>=(l);i-=(x))
using namespace std;
const int N=5e5+5,INF=1e18;
int c,T,n,q;
int a[N],x[N],sum[N],st[N][25];
void clr(){
	rep(i,0,n+1,1){
		a[i]=x[i]=sum[i]=0;
	}
}
void init(){
	rep(i,1,n,1){
		st[i][0]=a[i];
	}
	int LOG=__lg(n);
	rep(j,1,LOG,1){
		rep(i,1,n-(1<<j)+1,1){
			st[i][j]=max(st[i][j-1],st[i+(1<<j-1)][j-1]);
		}
	}
}
int qry(int l,int r){
	if(l>r)return 0;
	int LOG=__lg(r-l+1);
	return max(st[l][LOG],st[r-(1<<LOG)+1][LOG]);
}
int findd1(int l,int r,int val){
	if(l==r)return l;
	int mid=l+r>>1;
	if(qry(l,mid)>val*2)return findd1(l,mid,val);
	else return findd1(mid+1,r,val);
}
int findd2(int l,int r,int val){
	if(l==r)return l;
	int mid=l+r>>1;
	if(qry(mid+1,r)>val*2)return findd2(mid+1,r,val);
	else return findd2(l,mid,val);
}
int S(int l,int r){
	if(l==0)l++;
	if(l>r)return 0;
	return sum[r]-sum[l-1];
}
void solve(){
	cin>>n>>q;
	rep(i,1,n,1){
		cin>>a[i];
	}
	rep(i,1,n+1,1){
		sum[i]=sum[i-1]+a[i]; 
	}
	rep(i,1,n,1){
		cin>>x[i];
	}
	init();
	while(q--){
		int b,y,r;//攻击力 坐标 时长
		cin>>b>>y>>r;
		int w=lower_bound(x+1,x+n+1,y)-x;
		vector<int> ft,bk;
		int tmpw=w;
		if(tmpw<=n){
			ft.push_back(tmpw);
			while(1){
				if(qry(tmpw+1,n)>a[tmpw]*2){
					tmpw=findd1(tmpw+1,n,a[tmpw]);
					ft.push_back(tmpw);
				}else break;
			}
		}
		tmpw=w-1;
		if(tmpw>=1){
			bk.push_back(tmpw);
			while(1){
				if(qry(1,tmpw-1)>a[tmpw]*2){
					tmpw=findd2(1,tmpw-1,a[tmpw]);
					bk.push_back(tmpw);
				}else break;
			}
		}
		a[0]=a[n+1]=INF;
		if(b<a[w]&&b<a[w-1]||w>n){
			cout<<b<<' ';
			continue;
		}
		int op=1,i=0,j=0;
		if(x[ft[i]]-y>r){
			cout<<b<<' ';
			continue;
		}else{
			r-=x[ft[i]]-y;
			y=x[ft[i]];
			if(b>=a[ft[i]])b+=a[ft[i++]];
			else op=2;
		}
		if(i==ft.size()&&j==bk.size()){
			int tmp=y+r;
			int wlast=upper_bound(x+1,x+n+1,tmp)-x-1;
			b+=S(ft[i-1]+1,wlast);
			cout<<b<<' ';
			continue;
		}
		while(1){
			if(r<=0)break;
			if(i==ft.size()&&op==1){
				if(i>0){
					int tmp=y+r;
					int wlast=upper_bound(x+1,x+n+1,tmp)-x-1;
					b+=S(ft[i-1]+1,wlast);
				}
				break;
			}
			if(j==bk.size()&&op==2){
				if(j>0){
					int tmp=y-r;
					int wlast=lower_bound(x+1,x+n+1,tmp)-x;
					b+=S(wlast,bk[j-1]-1);
				}
				break;
			}
			if(i<ft.size()&&j<bk.size()){
				if(b<a[ft[i]]&&b<a[bk[j]])break;
			}
			if(op==1){
				if(x[ft[i]]-y>r){
					int tmp=y+r;
					int wlast=upper_bound(x+1,x+n+1,tmp)-x-1;
					b+=S(ft[i]+1,wlast);
					break;
				}else{
					r-=x[ft[i]]-y;
					y=x[ft[i]];
					if(b>=a[ft[i]]){
						if(i==0){
							b+=a[ft[i]];
						}else if(i==ft.size()){
							b+=S(ft[i-1]+1,n);
						}else{
							b+=S(ft[i-1]+1,ft[i]);
						}
						i++;
					}
					else op=2;
				}
			}else{
				if(y-x[bk[j]]>r){
					int tmp=y-r;
					int wlast=lower_bound(x+1,x+n+1,tmp)-x;
					b+=S(wlast,bk[j]-1);
					break;
				}else{
					r-=y-x[bk[j]];
					y=x[bk[j]];
					if(b>=a[bk[j]]){
						if(j==0){
							b+=a[bk[j]];
						}else if(j==bk.size()){
							b+=S(1,bk[j-1]-1);
						}else{
							b+=S(bk[j],bk[j-1]-1);
						}
						j++;
					}
					else op=1;
				}
			}
		} 
		cout<<b<<' '; 
	}
	cout<<'\n';
	clr();
}
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	cin>>c>>T;
	while(T--)solve();
	return 0;
} 
/*
0 1
6 1
20 17 8 7 2 3
1 3 5 7 9 11
0 12 0

0 1
6 1
5 6 8 5 7 1
-5 -2 1 4 7 9
6 0 10
*/
