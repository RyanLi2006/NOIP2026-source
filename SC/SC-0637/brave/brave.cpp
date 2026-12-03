#include<bits/stdc++.h>
using namespace std;
#define int long long
int n,q,a[500002],x[500002],b,y,r,t,ans[500002],s[500002],d;
struct node{
	int y,b,r,id;
}qu[500002];
bool cmp(node a,node b){
	if(a.y!=b.y){
//		cout<<"大狗！！！\n";
		return a.y<b.y;
	}
	if(a.b!=b.b) return a.b>b.b;
	if(a.r!=b.r) a.r<b.r; 
	return a.id<b.id;
}
void solveC(){
	while(t--){
		cin>>n>>q;
		for(int i=1;i<=n;++i){
			cin>>a[i];
			s[i]=s[i-1]+a[i];
		}
		for(int i=1;i<=n;++i){
			cin>>x[i];
			ans[i]=0;
		}
//		cout<<x[1]<<'\n';
		for(int i=1;i<=q;++i){
			cin>>b>>y>>r;
			++r;
			r-=x[1]-y;
			if(r<=0) ans[i]=b;
			qu[i]={x[1],b,r,i};
		}
		sort(qu+1,qu+1+q,cmp);
		int d=q,sum=0;
		for(int i=1;i<=n;++i){
			while(d>0&&qu[d].b+sum<a[i]){
				int l=1,r=n+1;
				while(l<r){
					int mid=(l+r)/2;
					if(x[mid]<qu[d].r+x[1]) l=mid+1;
					else if(x[mid-1]>qu[d].r+x[1]) r=mid-1;
					else{
						l=mid,r=mid;
						break;
					}
				}
				if(qu[d].r+x[1]==x[l]) ++l;
				if(!ans[qu[d].id]) ans[qu[d].id]=s[min(i-1,l-1)]+qu[d].b;
				--d;
			}
			sum+=a[i];
		}
		while(d>0){
			int l=1,r=n+1;
			while(l<r){
				int mid=(l+r)/2;
				if(x[mid]<qu[d].r+x[1]) l=mid+1;
				else if(x[mid-1]>qu[d].r+x[1]) r=mid-1;
				else{
					l=mid,r=mid;
					break;
				}
			}
			if(qu[d].r+x[1]==x[l]) ++l;
			if(!ans[qu[d].id]) ans[qu[d].id]=s[min(n,l-1)]+qu[d].b;
			--d;
		}
		for(int i=1;i<=q;++i){
			cout<<ans[i]<<" ";
		}
		cout<<'\n';
	}
	return ;
}
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	int c;
	cin>>c>>t;
	if(c>=15&&c<=17){
		solveC();
		return 0;
	}
//	while(t--){
//		cin>>n>>q;
//		for(int i=1;i<=n;++i){
//			cin>>a[i];
//		}
//		for(int i=1;i<=n;++i){
//			cin>>x[i];
//		}//1->;0<-;f->a;g->x;
//		f[1][0]=a[1];
//		g[1][0]=0;
//		f[n][1]=a[n];
//		g[n][1]=n+1;
//		for(int i=2;i<=n;++i){
//			g[i][0]=a[i];
//			f[i][0]=i-1;
//			while(f[i][0]>a[g[i][0]]&&g[i][0]>0){
//				f[i][0]+=f[g[i][0]][0];
//				g[i][0]=g[g[i][0]][0];
//			}
//		}
//		for(int i=n;i>1;--i){
//			g[i][1]=a[i];
//			f[i][1]=i+1;
//			while(f[i][1]>a[g[i][1]]&&g[i][0]<=n){
//				f[i][1]+=f[g[i][1]][1];
//				g[i][1]=g[g[i][1]][1];
//			}
//		}
//		while(q--){
//			cin>>b>>y>>r;
//			int l=1,r=n+1;
//			while(l<r){
//				int mid=(l+r)/2;
//				if(x[mid]<y) l=mid+1;
//				else if(x[mid-1]>y) r=mid-1;
//				else{
//					l=mid,r=mid;
//					break;
//				}
//			}
//			if(l==n+1){
//				cout<<b<<'\n';
//				continue;
//			}
//			if(l==1){
//				int now=1;
//				while(b>=a[now]){
//					b+=f[now][1];
//					now=g[now][1];
//				}
//			}
//		}
//	}
	while(t--){
		cin>>n>>q;
		for(int i=1;i<=n;++i){
			cin>>a[i];
		}
		for(int i=1;i<=n;++i){
			cin>>x[i];
		}
		while(q--){
			cin>>b>>y>>d;
			int l=1,r=n+1;
			while(l<r){
				int mid=(l+r)/2;
				if(x[mid]<y) l=mid+1;
				else if(x[mid-1]>y) r=mid-1;
				else{
					l=mid,r=mid;
					break;
				}
			}
			d-=x[l]-y,--l;
			int ans=b,ll=l,rr=r;
			while(1){
//				cout<<l<<" "<<r<<'\n';
				while(d>=0&&r<=n&&ans>=a[r]){
//					cout<<l<<" "<<r<<'\n';
					ans+=a[r];
					d-=x[r+1]-x[r];
					++r;
				}
				d-=x[r]-x[l];
				if(d<0||r>n){
					cout<<ans<<" ";
					break;
				}
				while(d>=0&&l>0&&ans>=a[l]){
//					cout<<l<<" "<<r<<'\n';
					ans+=a[l];
					d-=x[l]-x[l-1];
					--l;
				}
				d-=x[r]-x[l];
				if(d<0||l<1||(l==ll&&r==rr)){
					cout<<ans<<" ";
					break;
				}
				ll=l,rr=r;
			}
		}
		cout<<'\n';
	}
	return 0;
}
/*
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
*/