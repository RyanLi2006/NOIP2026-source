//SN-0039 张宸华 西安高新第一中学 
#include<bits/stdc++.h>
#define int long long
using namespace std;
const int MAXN=5e5+10;
int c,t; 
int n,q,a[MAXN],x[MAXN];
int lst[MAXN],pre[MAXN];
int qzh[MAXN],maxn[MAXN];
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0); cout.tie(0);
	cin>>c>>t;
	while(t--){
		cin>>n>>q;
		for(int i=1;i<=n;i++){
			cin>>a[i];
			maxn[i]=max(maxn[i-1],a[i]-qzh[i-1]);
			qzh[i]=qzh[i-1]+a[i];
		}
		for(int i=1;i<=n;i++){
			cin>>x[i];
		}
		for(int i=1;i<=q;i++){
			int b,y,r;
			cin>>b>>y>>r;
			if(y<x[1]){
				int maxz=y+r;
				int maxid1=upper_bound(x+1,x+n+1,maxz)-x-1;
				int maxid2=upper_bound(maxn+1,maxn+n+1,b)-maxn-1;
				cout<<qzh[min(maxid1,maxid2)]+b<<" ";
				continue;
			}
			for(int j=0;j<=n+1;j++)
				lst[j]=j+1,pre[j]=j-1;
			
			int id=upper_bound(x+1,x+n+1,y)-x;
//			cout<<id<<":";
			if(id>n||x[id]-y>r){
				cout<<b<<" ";
				continue;
			}
//			cout<<"e";
			r-=(x[id]-y);
			int fx=1;
			if(b>=a[id]) b+=a[id],lst[pre[id]]=lst[id],pre[lst[id]]=pre[id];
			else{
				fx=0;
				if(r<x[id]-x[pre[id]]){
					cout<<b<<" ";
					continue;
				}
				r-=(x[id]-x[pre[id]]);
				id=pre[id];
				if(b>=a[id]) b+=a[id],lst[pre[id]]=lst[id],pre[lst[id]]=pre[id];
				else{
					cout<<b<<" ";
					continue;
				}
			}
			int fn_b=0;
			while(1){
				if(id<1||id>n){
					fn_b=b;
					break;
				}
				if(b<a[lst[id]]&&b<a[pre[id]]){
					fn_b=b;
					break;
				}
				if(fx){
					if(lst[id]>n){
						fn_b=b;
						break;
					}
					if(x[lst[id]]-x[id]>r){
						fn_b=b;
						break;
					}
					r-=x[lst[id]]-x[id];
					id=lst[id];
					if(b>=a[id]) b+=a[id],lst[pre[id]]=lst[id],pre[lst[id]]=pre[id];
					else fx=0;
				}
				else{
					if(pre[id]<1){
						fn_b=b;
						break;
					}
					if(x[id]-x[pre[id]]>r){
						fn_b=b;
						break;
					}
					r-=x[id]-x[pre[id]];
					id=pre[id];
					if(b>=a[id]) b+=a[id],lst[pre[id]]=lst[id],pre[lst[id]]=pre[id];
					else fx=1;
				}
			}
			if(!fn_b) fn_b=b;
			cout<<fn_b<<" ";
		}
		cout<<"\n";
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
