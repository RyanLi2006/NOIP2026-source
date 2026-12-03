#include <bits/stdc++.h>
#define int long long
using namespace std;
const int maxn=5e5+5;
int c,T;
int n,q,a[maxn];
int x[maxn];
int vis[maxn];
int findpre(int x){
	int go=x;
	for(int i=20;i>=0;i--){
		if(go-(1<<i)<=0) continue;
		if(vis[go-(1<<i)]) continue;
		go-=(1<<i);
	}
	go--;
	return go;
}
int findnxt(int x){
	int go=x;
	for(int i=20;i>=0;i--){
		if(go+(1<<i)>n) continue;
		if(vis[go+(1<<i)]) continue;
		go+=(1<<i);
	}
	go++;
	return go;
}
void solve1(){
	while(q--){
		int b,y,r;
		cin >>b>>y>>r;
		int st=lower_bound(x+1,x+n+1,y)-x;
		if(x[st]<y){
			cout <<b;
			if(q!=0) cout <<" ";
			continue;
		}
		if(x[st]>y+r){
			cout <<b;
			if(q!=0) cout <<" ";
			continue;
		}
		for(int i=1;i<=n;i++) vis[i]=1;
		r-=x[st]-y;
		y=st;
		int flag=1;
		int cant=0;
		if(b<a[y]) flag^=1,cant++;
		else b+=a[y],vis[st]=0,cant=0;
		while(r){
			int nxtt;
			if(flag==0) nxtt=findpre(y);
			else nxtt=findnxt(y);
			if(nxtt<1||nxtt>n){
				r=0;
				continue;
			}
			int dis=abs(x[y]-x[nxtt]);
			if(r<dis){
				r=0;
				continue;
			}
			
			r-=dis;
			y=nxtt;
			if(b<a[y]) flag^=1,cant++;
			else b+=a[y],vis[nxtt]=0,cant=0;
			if(cant>=2){
				break;
			}
		}
		cout <<b;
		if(q!=0) cout <<" ";
	}
	for(int i=1;i<=n;i++) a[i]=x[i]=0;
	cout <<"\n";
	return ;
}
int sum[maxn];
int mx[maxn][22],mmx[maxn][22];
int getnxt(int x,int wei){
	int res=wei;
	for(int i=20;i>=0;i--){
		if(res+(1<<i)-1>n) continue;
		//cout <<"check "<<i<<"\n";
		//cout <<res<<" "<<i<<" "<<x<<" "<<mx[res][i]<<"\n";
		if(mx[res][i]<=x) res=res+(1<<i);
	}
	res--;
	return res;
}
int getpre(int x,int wei){
	int res=wei;
	for(int i=20;i>=0;i--){
		if(res-(1<<i)+1<1) continue;
		//cout <<"check "<<i<<"\n";
		if(mmx[res-(1<<i)+1][i]<=x) res-=(1<<i);
	}
	res++;
	return res;
}
int getfar1(int y,int r,int l,int rr){
	int nl=l,nr=rr;
	while(nl<nr){
		int mid=(nl+nr+1)>>1;
		if(abs(x[mid]-y)<=r) nl=mid;	
		else nr=mid-1; 
	}
	return nl;
}
int getfar2(int y,int r,int l,int rr){
	int nl=l,nr=rr;
	while(nl<nr){
		int mid=(nl+nr)>>1;
		if(abs(x[mid]-y)<=r) nr=mid;	
		else nl=mid+1;
	}
	return nl;
}
void solve(){
	cin >>n>>q;
	for(int i=1;i<=n;i++) cin >>a[i];
	for(int i=1;i<=n;i++) cin >>x[i];
	if(c<10){
		solve1();
		return ;
	}
	for(int i=1;i<=n;i++) sum[i]=sum[i-1]+a[i];
	for(int i=1;i<=n;i++)
	for(int j=0;j<=20;j++) mx[i][j]=mmx[i][j]=0;
	for(int i=1;i<=n;i++) mx[i][0]=a[i]-sum[i-1];
	for(int j=1;j<=20;j++)
	for(int i=1;i<=n;i++) mx[i][j]=max(mx[i][j-1],mx[i+(1<<(j-1))][j-1]);
	for(int i=1;i<=n;i++) mmx[i][0]=a[i]+sum[i];
	for(int j=1;j<=20;j++)
	for(int i=1;i<=n;i++) mmx[i][j]=max(mmx[i][j-1],mmx[i+(1<<(j-1))][j-1]);
	while(q--){
		int b,y,r;
		cin >>b>>y>>r;
		int st=lower_bound(x+1,x+n+1,y)-x;
		if(x[st]<y){
			cout <<b;
			if(q!=0) cout <<" ";
			continue;
		}
		if(x[st]>y+r){
			cout <<b;
			if(q!=0) cout <<" ";
			continue;
		}
		//cout <<st<<"\n";
		int flag=1,cant=0;
		int ll=st,rr=st-1;
		r-=abs(y-x[st]);
		y=x[st];
		if(a[st]<=b) b+=a[st],ll=rr=st,cant=0;
		else flag^=1,cant++;
		if(cant){
			if(st==1){
				cout <<b;
				if(q!=0) cout <<" ";
				continue;
			}
			if(abs(x[st-1]-y)>r){
				cout <<b;
				if(q!=0) cout <<" ";
				continue;
			}
			r-=abs(y-x[st]);
			y=x[st];
			st--;
			if(a[st]<=b) b+=a[st],ll=rr=st,cant=0;
			else flag^=1,cant++;
		}
		if(cant>=2){
			cout <<b;
			if(q!=0) cout <<" ";
			continue;
		}
		if(rr==n&&flag==1){
			cout <<b;
			if(q!=0) cout <<" ";
			continue;
		}
		if(ll==1&&flag==0){
			cout <<b;
			if(q!=0) cout <<" ";
			continue;
		}
		//cout <<"--\n";
	//	cout <<ll<<" "<<rr<<" "<<flag<<"\n";
		
		while(r){
			if(flag==1){
				int now=getnxt(b-sum[rr],rr+1);
			//	cout <<"now is "<<now<<"\n";
				if(now==rr){
					now++;
					r-=abs(y-x[now]);
					y=x[now];
					flag=0;
					cant++;
					if(cant>=2) r=0;
					continue;
				}
				if(r>=x[now]-y){
					b+=sum[now]-sum[rr];
					r-=x[now]-y;
					y=x[now];
					cant=0;
					rr=now;
					if(now==n){
						r=0;
						break;
					}
					now++;
					r-=(x[now]-y);
					y=x[now];
					flag=0;
					if(r<0){
						r=0;
						break;
					}
				}
				else{
					int go=getfar1(y,r,rr,now);
					now=go;
					b+=sum[now]-sum[rr];
					r=0;
				}
			}
			else{
				int now=getpre(b+sum[ll-1],ll-1);
			//	cout <<ll<<" "<<now<<"  ss\n";
				if(now==ll){
					now--;
					r-=abs(y-x[now]);
					y=x[now];
					flag=0;
					cant++;
					if(cant>=2) r=0;
					continue;
				}
				//cout <<y<<" "<<"\n";
				//cout <<r<<" "<<y-x[now]<<"\n";
				if(r>=y-x[now]){
					b+=sum[ll-1]-sum[now-1];
					r-=y-x[now];
					y=x[now];
					cant=0;
					ll=now;
					if(now==1){
						r=0;
						break;
					}
					now--;
					r-=(y-x[now]);
					y=x[now];
					flag=1;
					if(r<0){
						r=0;
						break;
					}
				}
				else{
					//cout <<"final "<<getfar2(y,r,now,ll)<<"\n";
					int go=getfar2(y,r,now,ll);
					now=go;
					b+=sum[ll-1]-sum[now-1];
					r=0;
					
				}
			}
			//cout <<"now is "<<b<<" "<<y<<" "<<r<<"\n";
		}
		cout <<b;
		if(q!=0) cout <<" ";
	}
	cout <<"\n";
	return ;
}
signed main(){
	ios::sync_with_stdio(false);
	cin.tie(0); cout.tie(0);
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin >>c>>T;
	while(T--) solve();
	return 0;
}
/*
0 1
6 6
651857605 155463549 353427569 687307176 904750400 312888834
558098752 558098766 558098780 558098799 558098814 558098827
292836543 558098734 676
446880561 558098751 631
135649257 558098790 348
471951788 558098803 760
707486505 558098807 479
385316094 558098735 615
*/
