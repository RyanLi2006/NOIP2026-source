#include<bits/stdc++.h>
#define ll long long
#define N 500005
using namespace std;
int c,T,n,q,a[N],x[N];
ll f[N];
int st[20][N];
int ask(int l,int r){
	int k=__lg(r-l+1);
	return max(st[k][l],st[k][r-(1<<k)+1]);
}
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
	cin>>c>>T;
	while(T--){
		cin>>n>>q;
		for(int i=1;i<=n;++i)cin>>a[i],st[0][i]=a[i],f[i]=f[i-1]+a[i];
		for(int i=1;i<=n;++i)cin>>x[i];
		for(int i=0;i<=19;++i)st[i][n+1]=0;
		for(int i=1;i<=19;++i){
			for(int j=1;j+(1<<i)-1<=n;++j){
				st[i][j]=max(st[i-1][j],st[i-1][j+(1<<i-1)]);
			}
		}
		while(q--){
			ll b,y,t;cin>>b>>y>>t;
			int r=lower_bound(x+1,x+n+1,y)-x,l=r-1;
			while(1){
				int lstl=l,lstr=r;
				int ff=0;
				while(1){
					if(r>n){
						ff=1;break;
					}
					int ql=r,qr=n,ans=-1;
					while(ql<=qr){
						int mid=(ql+qr)>>1;
						if(ask(r,mid)<=b)ql=mid+1,ans=mid;
						else qr=mid-1;
					}
					if(ans!=-1){
						if(ans==n||x[ans+1]-y>t){
							int p=upper_bound(x+1,x+n+1,y+t)-x-1;
							if(p>=r)b+=f[p]-f[r-1];
							ff=1;break;
						}
						b+=f[ans]-f[r-1];
						t-=x[ans+1]-y;
						y=x[ans+1];
						r=ans+1;
					}
					else{
						t-=x[r]-y;
						if(t<0)ff=1;
						y=x[r];
						break;
					}
				}
				if(ff)break;
				ff=0;
				while(1){
					if(l<1){
						ff=1;break;
					}
					int ql=1,qr=l,ans=-1;
					while(ql<=qr){
						int mid=(ql+qr)>>1;
						if(ask(mid,l)<=b)qr=mid-1,ans=mid;
						else ql=mid+1;
					}
					if(ans!=-1){
						if(ans==1||y-x[ans-1]>t){
							int p=lower_bound(x+1,x+n+1,y-t)-x;
							if(p<=l)b+=f[l]-f[p-1];
							ff=1;
							break;
						}
						b+=f[l]-f[ans-1];
						t-=y-x[ans-1];
						y=x[ans-1];
						l=ans-1;
					}
					else{
						t-=y-x[l];
						if(t<0)ff=1;
						y=x[l];
						break;
					}
				}
				if(ff)break;
				if(l==lstl&&r==lstr)break;
			}
			cout<<b;
			if(q)cout<<" ";
		}
		cout<<'\n';
	}
	return 0;
}
/*
0 1
6 6
1 2 1 2 1 1
-6 -4 -2 0 2 4
1 -5 2
1 -5 3
1 -5 4
1 -5 1000
1 -5 1000
2 -5 1000

0 1
6 6
1 8 30 1 1 1
-6 -4 -2 0 2 4
28 -5 6
28 -5 7
28 -5 8
27 -5 1000
28 -5 1000
29 -5 1000
*/
