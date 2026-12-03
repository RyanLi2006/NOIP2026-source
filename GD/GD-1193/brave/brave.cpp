#include<bits/stdc++.h>
#define int long long
using namespace std;
struct node{
	int b,y,r,id;
}e[600005];
bool cmp(node a,node b){
	return a.b<b.b;
}
int n,q,a[600005],x[600005],suba[600005];
int ans[600005],iend[600005],b[600005];
int mxa[600005],rmxa[600005];
signed main(){
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	int c,t;
	cin>>c>>t;
	while(t--){
		cin>>n>>q;
		suba[0]=0;
		for(int i=1;i<=n;i++){
			cin>>a[i];
			suba[i]=suba[i-1]+a[i];
		}
		mxa[0]=0;
		for(int i=1;i<=n;i++){
			mxa[i]=max(mxa[i-1],a[i]);
		}
		rmxa[n+1]=0;
		for(int i=n;i>=1;i--){
			rmxa[i]=max(rmxa[i+1],a[i]);
		}
		for(int i=1;i<=n;i++){
			cin>>x[i];
		} 
		if(1<=c&&c<=9){
			while(q--){
				int b,y,r;
				cin>>b>>y>>r;
				int I=lower_bound(x+1,x+1+n,y)-x-1,J=I+1;
				int face=1;
				while(1){
					if(face==1&&J==n+1)	break;
					if(face==0&&I==0)	break;
					if(b<a[J]&&b<a[I])	break;
					bool flag=1;
					if(face==1){
						for(;J<=n;J++){
							if(x[J]-y>r){
								flag=0;
								break;
							}
							r-=x[J]-y;y=x[J];
							if(b>=a[J])	b+=a[J];
							else{
								face=0;
								break;
							}
						}
					}else{
						for(;I>=1;I--){
							if(y-x[I]>r){
								flag=0;
								break;
							}
							r-=y-x[I];y=x[I];
							if(b>=a[I])	b+=a[I];
							else{
								face=1;
								break;
							}
						}
					}
					if(!flag)	break;
				}
				cout<<b<<" ";
			}
			cout<<"\n";			
		}else if(15<=c&&c<=17){
			for(int i=1;i<=q;i++){
				cin>>e[i].b>>e[i].y>>e[i].r;
				b[i]=e[i].b;
				iend[i]=upper_bound(x+1,x+1+n,e[i].y+e[i].r)-x-1;
				ans[i]=n+1;
				e[i].id=i;
			}
			sort(e+1,e+1+q,cmp);
			int idx=1;
			for(int i=1;i<=n;i++){
				while(idx<=q){
					if(e[idx].b+suba[i-1]<a[i]){
						ans[e[idx].id]=i-1;
						idx++;
					}else	break;
				}
			}
			for(int i=1;i<=q;i++){
				int k=min(ans[i],iend[i]);
				cout<<b[i]+suba[k]<<" ";
			}
			cout<<"\n";
		}else{
			while(q--){
				int b,y,r;
				cin>>b>>y>>r;
				int I=lower_bound(x+1,x+1+n,y)-x-1,J=I+1;
				int face=1;
				while(1){
					if(face==1&&J==n+1)	break;
					if(face==0&&I==0)	break;
					if(b<a[J]&&b<a[I])	break;
					/*
					if(face==1){
						if(b>=rmxa[J]){
							int iend=upper_bound(x+1,x+1+n,r+y)-x-1;
							b+=suba[iend]-suba[J-1];
							break;
						}
					}else{
						if(b>=mxa[I]){
							int iend=lower_bound(x+1,x+1+n,y-r)-x-1;
							b+=suba[I]-suba[iend-1];
							break;
						} 
					}*/
					bool flag=1;
					if(face==1){
						for(;J<=n;J++){
							if(x[J]-y>r){
								flag=0;
								break;
							}
							r-=x[J]-y;y=x[J];
							if(b>=a[J])	b+=a[J];
							else{
								face=0;
								break;
							}
						}
					}else{
						for(;I>=1;I--){
							if(y-x[I]>r){
								flag=0;
								break;
							}
							r-=y-x[I];y=x[I];
							if(b>=a[I])	b+=a[I];
							else{
								face=1;
								break;
							}
						}
					}
					if(!flag)	break;
				}
				cout<<b<<" ";
			}
			cout<<"\n";			
		} 
	}
	return 0;
} //68 
