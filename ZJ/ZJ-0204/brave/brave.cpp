#include <bits/stdc++.h>
#define int long long
using namespace std;
struct node{
	int x,y;
}a[500005];int K;
int D[500005],a2[500005],sum[500005];
int dis(int x,int y){
	return abs(D[x]-D[y]);
}
int st[500005][21];
int ask(int x,int y){
	if(x>y)swap(x,y);
	int lgm=63-__builtin_clzll(y-x+1);
	return max(st[x][lgm],st[y-(1<<lgm)+1][lgm]);
}
int n,q;
int jumpr(int x,int y){//x kaishi >y
	int l=x,r=n,m;
	while(l<=r){
		m=(l+r)>>1;
		if(ask(x,m)<=y)l=m+1;
		else r=m-1;
	}return l;
}
int tor(int x,int y){
	int l=x,r=n,m;
	while(l<=r){
		m=(l+r)>>1;
		if(dis(x,m)<=y)l=m+1;
		else r=m-1;
	}return l-1;
}
int jumpl(int x,int y){//x kaishi >y
	int l=1,r=x,m;
	while(l<=r){
		m=(l+r)>>1;
		if(ask(x,m)<=y)r=m-1;
		else l=m+1;
	}return r;
}
int tol(int x,int y){
	int l=1,r=x,m;
	while(l<=r){
		m=(l+r)>>1;
		if(dis(x,m)<=y)r=m-1;
		else l=m+1;
	}return r+1;
}
signed main(){
	freopen("brave.in","r",stdin);freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);cin.tie(0);
	int C,T;cin>>C>>T;
	while(T--){
		cin>>n>>q;
		for(int i=1;i<=n;i++)cin>>a[i].x;
		for(int i=1;i<=n;i++)cin>>a[i].y;
		//for(int i=1;i<=n;i++)D[i]=0;
		//sort(a+1,a+1+n,[](node x,node y){return x.y<y.y;});
		for(int i=1;i<=n;i++)D[i]=a[i].y,st[i][0]=a[i].x,a2[i]=a[i].y,sum[i]=sum[i-1]+a[i].x;
		for(int i=1;(1<<i)<=n;i++){
			for(int j=1;j<=n;j++){
				if(j+(1<<i)-1>n)continue;
				st[j][i]=max(st[j][i-1],st[j+(1<<(i-1))][i-1]);
			}
		}
		//for(int i=1;i<=n;i++)cout<<D[i]<<" ";cout<<"\n";
		while(q--){
			int b,y,t;cin>>b>>y>>t;
			if(y>a2[n]){
				cout<<b<<" ";continue;
			}
			int l=upper_bound(a2+1,a2+1+n,y)-a2-1,r;r=l+1;
			bool ed=0;
			t-=abs(a2[r]-y);
			//cout<<"!"<<l<<" "<<r<<" "<<t<<"\n";
			if(t<0){
				cout<<b<<" ";continue;
			}
			int cntr=0,cntl=0;
			while(!ed){
				while(1){
					int nr=jumpr(r,b);
					//cout<<nr<<"\n";
					if(nr==r){
						cntr++;
						if(cntr>=2)ed=1;
						break;
					}
					if(nr>n){
						if(dis(n,r)>t){
							//cout<<"!!"<<tor(r,t)<<" "<<r<<"\n";
							b+=sum[tor(r,t)]-sum[r-1];
						}
						else{
							b+=sum[n]-sum[r-1];
						}
						ed=1;break;
					}
					if(dis(nr,r)>t){
						b+=sum[tor(r,t)]-sum[r-1];
						ed=1;break;
					}
					t-=dis(nr,r);
					b+=sum[nr-1]-sum[r-1];
					r=nr;cntr=0;
				}t-=dis(r,l);
				if(ed or t<0)break;
				//cout<<"!"<<b<<" "<<l<<" "<<r<<" "<<t<<"\n";
				while(1){
					int nl=jumpl(l,b);
					if(nl==l){
						cntl++;
						if(cntl>=2)ed=1;
						break;
					}
					if(nl<1){
						if(dis(1,l)>t){
							//b+=sum[tol(l,t)]-sum[l-1];
							b+=sum[l]-sum[tol(l,t)-1];
						}
						else{
							b+=sum[l]-sum[0];
						}
						ed=1;break;
					}
					if(dis(nl,l)>t){
						b+=sum[l]-sum[tol(l,t)-1];
						ed=1;break;
					}
					t-=dis(nl,l);
					//b+=sum[nr-1]-sum[r-1];
					b+=sum[l]-sum[nl];
					l=nl;cntl=0;
				}
			}cout<<b<<" ";
		}cout<<"\n";
	}//cout<<K;
}
/*
0 1
5 3
3 2 1 2 5
-3 -2 1 3 5
3 -5 4
1 0 5
4 3 7
*/
