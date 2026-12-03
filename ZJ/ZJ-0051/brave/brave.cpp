#include<bits/stdc++.h>
#define int long long
#define PII pair<int,int>
const int inf=0x3f3f3f3f,INF=0x3f3f3f3f3f3f3f3f;
const int tianyiblue=0x66ccff;
using namespace std;
int a[500005],pos[500005],sum[500005];
int pre[20][500005],suf[20][500005],lim=18;
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	int cid,t;cin>>cid>>t;
	while(t--){
		int n,q;cin>>n>>q;
		for(int i=1;i<=n;++i)cin>>a[i],sum[i]=sum[i-1]+a[i];
		for(int i=1;i<=n;++i)cin>>pos[i];
		for(int i=1;i<=n;++i)pre[0][i]=a[i],suf[0][i]=a[i];
		for(int k=1;k<=lim;++k){
			for(int i=1;i<=n-(1<<k)+1;++i)
				suf[k][i]=max(suf[k-1][i],suf[k-1][i+(1<<(k-1))]-sum[i+(1<<(k-1))-1]+sum[i-1]);
			for(int i=(1<<k);i<=n;++i)
				pre[k][i]=max(pre[k-1][i],pre[k-1][i-(1<<(k-1))]-sum[i]+sum[i-(1<<(k-1))]);
		}
		while(q--){
			bool d=0;
			int val,st,tim,len=0;
			cin>>val>>st>>tim;
			if(st>pos[n]){
				cout<<val;
				if(q)cout<<' ';
				continue;
			}int x=lower_bound(pos+1,pos+n+1,st)-pos,l=0,r=0;
			len+=pos[x]-st;
			if(len>tim){
				cout<<val;
				if(q)cout<<' ';
				continue;
			}
			if(val>=a[x])val+=a[x],l=x,r=x;
			else{d=1;
				if(x==1||a[x-1]>val){
					cout<<val;
					if(q)cout<<' ';
					continue;
				}len+=pos[x]-pos[x-1];
				if(len>tim){
					cout<<val;
					if(q)cout<<' ';
					continue;
				}val+=a[x-1],l=x-1,r=x-1,x=x-1;
			}
			while(len<=tim){
//				cout<<"debug "<<d<<' '<<l<<' '<<r<<' '<<x<<' '<<len<<' '<<val<<'\n';
				if(l!=1&&r!=n&&a[l-1]>val&&a[r+1]>val)break;
				if(d==1){
					if(x==1)break;
					int s=val,p=x-1;
					for(int k=lim;k>=0;--k){
						if(p-(1<<k)+1<1)continue;
						if(pre[k][p]<=s)s+=sum[p]-sum[p-(1<<k)],p-=(1<<k);
					}++p;
					if(pos[x]-pos[p]+len>tim){
						int v=lower_bound(pos+1,pos+1+n,pos[x]-tim+len)-pos;
						val+=sum[x-1]-sum[v-1];
						break;
					}
					val+=sum[x-1]-sum[p-1],l=p,len+=pos[x]-pos[p],x=p;
					if(x==1)break;
					len+=pos[x]-pos[x-1]+pos[r]-pos[x-1],d=0,x=r;
				}else{
					if(x==n)break;
					int s=val,p=x+1;
					for(int k=lim;k>=0;--k){
						if(p+(1<<k)-1>n)continue;
						if(suf[k][p]<=s)s+=sum[p+(1<<k)-1]-sum[p-1],p+=(1<<k);
					}--p;
					if(pos[p]-pos[x]+len>tim){
						int v=lower_bound(pos+1,pos+1+n,pos[x]+tim-len+1)-pos-1;
//						cout<<"de "<<v<<'\n';
						val+=sum[v]-sum[x];
						break;
					}
					val+=sum[p]-sum[x],r=p,len+=pos[p]-pos[x],x=p;
					if(x==n)break;
					len+=pos[x+1]-pos[x]+pos[x+1]-pos[l],d=1,x=l;
				}
			}cout<<val;
			if(q)cout<<' ';
		}cout<<'\n';
	}
	return 0;
}
/*
0 1
6 6
2 8 1 1 1 1
-6 -4 -2 0 2 4
1 -1 2
1 -1 3
1 -1 4
1 -1 1000
1 -1 1000
2 -1 1000





0 1
6 1
2 8 1 1 1 1
-6 -4 -2 0 2 4
1 -1 2

2
*/
