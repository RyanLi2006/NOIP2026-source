#include<bits/stdc++.h>
using namespace std;
#define int long long
int c,T,n,q,L,R;
struct mst{
	int at,x;
}a[500005];
struct csb{
	int at,s;	
}mp[2005][2005];
int upfind(int x){
	int l=R+1,r=n,res=0;
	while(l<=r){
		int mid=(l+r)>>1;
		if(a[mid].x>x)r=mid-1,res=mid;
		else l=mid+1;
	}
	return res;
}
int downfind(int x){
	int l=1,r=L-1,res=0;
	while(l<=r){
		int mid=(l+r)>>1;
		if(a[mid].x<x)l=mid+1,res=mid;
		else r=mid-1;
	}
	return res;
}
int upsearch(int x,int t,int at){
	int l=x,r=n,res=0;
	while(l<=r){
		int mid=(l+r)>>1;
		if(mp[x][mid].at>at||a[mid].x-a[x].x>t)r=mid-1,res=mid;
		else l=mid+1;
	}
	return res;
}
int downsearch(int x,int t,int at){
	int l=1,r=x,res=0;
	while(l<=r){
		int mid=(l+r)>>1;
		if(mp[x][mid].at>at||a[x].x-a[mid].x>t)l=mid+1,res=mid;
		else r=mid-1;
	}
	return res;
}
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	scanf("%lld%lld",&c,&T);
	while(T--){
		scanf("%lld%lld",&n,&q);
		for(int i=1;i<=n;i++)
			scanf("%lld",&a[i].at);
		for(int i=1;i<=n;i++){
			scanf("%lld",&a[i].x);
			mp[i][i]={a[i].at,a[i].at};
		}
		for(int i=1;i<=n;i++)
			for(int j=i+1;j<=n;j++){
				if(a[j].at>mp[i][j-1].at+mp[i][j-1].s)
					mp[i][j].at=a[j].at-mp[i][j-1].s;
				else mp[i][j].at=mp[i][j-1].at;
				mp[i][j].s=mp[i][j-1].s+a[j].at;
		}
		for(int i=1;i<=n;i++)
			for(int j=i-1;j>=1;j--){
				if(a[j].at>mp[i][j+1].at+mp[i][j+1].s)
					mp[i][j].at=a[j].at-mp[i][j+1].s;
				else mp[i][j].at=mp[i][j+1].at;
				mp[i][j].s=mp[i][j+1].s+a[j].at;
		}
		while(q--){
			int b,y,t;
			scanf("%lld%lld%lld",&b,&y,&t);
			R=0,L=n+1;
			if(y>a[n].x){
				printf("%lld ",b);
				continue;
			}
			int f=1,bt=0;
			while(t>0){
				int bg,ed,cd;
				if(f==1)bg=upfind(y);
				else bg=downfind(y);
				if(a[bg].x-y>t||bg==0)break;
				t=t-a[bg].x+y;
				if(f==1)ed=upsearch(bg,t,b),cd=ed-1;
				else ed=downsearch(bg,t,b),cd=ed+1;
				t=t-abs(a[ed].x-a[bg].x);
				if(ed!=bg){
					if(ed==0){
						if(f==1)b+=mp[bg][n].s;
						else b+=mp[bg][1].s;
						break;
					}
					b+=mp[bg][cd].s;
					if(f==1)R=cd;
					else L=cd;
					y=a[ed].x,bt=0;
				}
				else{
					if(bt==1)break;
					t=t-abs(a[ed].x-a[bg].x)-a[bg].x+y,bt=1;
				}
				f=-f;
			}
			printf("%lld ",b);
		}
		printf("\n");
	}
	return 0;
}
