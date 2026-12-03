#include<bits/stdc++.h>
using namespace std;
const long long N=6e5;
long long c,T,n,q,a[N+5],x[N+5],pre[N+5],def[N+5];
long long stpre[25][N+5],stdef[25][N+5];
long long pj[N+5],dj[N+5],kt[N+5];
struct node{
	long long b,y,r;
};
node qu[N+5];
bool cmp(node u,node v){
	return u.y<v.y;
}
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cin>>c>>T;
	while(T--){
		cin>>n>>q;
		for(int i=1;i<=n;++i) cin>>a[i];
/*		pj[1]=a[1];
		for(int i=2;i<=n;++i) pj[i]=pj[i-1]+a[i];
		dj[n]=a[n];
		for(int i=n-1;i>=1;--i) dj[i]=dj[i+1]+a[i];
		pre[1]=a[1];
		for(int i=2;i<=n;++i) pre[i]=a[i]-pj[i-1];
		def[n]=a[n];
		for(int i=n-1;i>=1;--i) def[i]=a[i]-dj[i+1];
		for(int i=1;i<=n;++i) stpre[0][i]=pre[i],stdef[0][i]=def[i];
		for(int j=1;(1<<j)<=n;++j){
			for(int i=1;i+(1<<j)-1<=n;++i){
				stpre[j][i]=max(stpre[j-1][i],stpre[j-1][i+(1<<(j-1))]);
				stdef[j][i]=max(stdef[j-1][i],stdef[j-1][i+(1<<(j-1))]);
			}
		}*/
		for(int i=1;i<=n;++i) cin>>x[i];
		for(int i=1;i<=q;++i){
			cin>>qu[i].b>>qu[i].y>>qu[i].r;
			for(int j=1;j<=n;++j) kt[j]=a[j];
			long long pos=upper_bound(x+1,x+n+1,qu[i].y)-x;
			if(pos==n+1){
				cout<<qu[i].b<<" ";
				continue;
			}
			qu[i].r-=(x[pos]-qu[i].y);
			if(qu[i].r<0){
				cout<<qu[i].b<<" ";
				continue;
			}
			if(qu[i].r==0){
				if(qu[i].b>=a[pos]) cout<<qu[i].b+a[pos]<<" ";
				else cout<<qu[i].b<<" ";
				continue;
			}
			long long op=1,tt=0;
			while(true){
				if(tt==3) break;
				if(qu[i].b>=kt[pos]){
					qu[i].b+=kt[pos];
					kt[pos]=0;
					if(kt[pos]!=0) tt=0;
				}
				else{
					++tt;
					op^=1;
				}
				if(op==1){
					++pos;
					if(pos==n+1) break;
					qu[i].r-=x[pos]-x[pos-1];
					if(qu[i].r<0) break;
				}
				else{
					--pos;
					if(pos==0) break;
					qu[i].r-=x[pos+1]-x[pos];
					if(qu[i].r<0) break;
				}
			}
			cout<<qu[i].b<<" ";
		}
		cout<<"\n";
/*		for(int i=1;i<=q;++i){
			long long pos=upper_bound(x+1,x+n+1,qu[i].y)-x;
			long long nw=pos;
			if(pos==n+1){
				cout<<qu[i].b<<"\n";
				continue;
			}
			qu[i].r-=(x[pos]-qu[i].y);
			if(qu[i].r<0){
				cout<<qu[i].b<<"\n";
				continue;
			}
			if(qu[i].r==0){
				if(qu[i].b>=a[pos]) cout<<qu[i].b+a[pos]<<"\n";
				else cout<<qu[i].b<<"\n";
				continue;
			}
			long long op=1,L=-1,R=-1;
			while(true){
				if(qu[i].r==0) break;
				if(op==1){
					for(int j=20;j>=0;--j){
						long long step=(1<<j);
						if(pos+step-1<=n){
							if(qu[i].b>=stpre[j][pos]+pj[nw-1]&&qu[i].r>=x[pos+step-1]-x[pos]){
								pos=pos+step-1;
								qu[i].r-=x[pos+step-1]-x[pos];
							}
						}
					}
					if(pos==nw){
						op=-1;
						R=pos;
					}
					else{
						qu[i].b+=pj[pos]-pj[nw-1];
						if(R!=-1){
							if(pos>=R) qu[i].b-=pj[R-1]-pj[nw-1];
							else{
								qu[i].b-=pj[pos]-pj[nw-1];
								break;
							}
						}
						if(pos==n||qu[i].r) break;
						qu[i].r-=2*(x[pos+1]-x[pos]);
						if(qu[i].r<0) break;
						nw=pos;
						op=-1;
						R=pos+1;
					}
				}
				else{
					for(int j=20;j>=0;--j){
						long long step=(1<<j);
						if(pos-step+1<=n){
							if(qu[i].b>=stdef[j][pos-step+1]+dj[nw+1]&&qu[i].r>=x[pos]-x[pos-step+1]){
								pos=pos-step+1;
								qu[i].r-=x[pos]-x[pos-step+1];
							}
						}
					}
					if(pos==nw){
						op=1;
						L=pos;
					}
					else{
						qu[i].b+=pj[nw]-pj[pos-1];
						if(L!=-1){
							if(pos<=L) qu[i].b-=pj[nw]-pj[L];
							else{
								qu[i].b-=pj[nw]-pj[pos-1];
								break;
							}
						}
						if(pos==1) break;
						qu[i].r-=2*(x[pos]-x[pos-1]);
						if(qu[i].r<0) break;
						nw=pos;
						op=1;
						L=pos-1;
					}
				}
			}
			cout<<qu[i].b<<" ";
		}
		cout<<"\n";*/
	}
	return 0;
} 
