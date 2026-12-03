#include<bits/stdc++.h>
using namespace std;
#define int long long
int c,t,n,q,a[500010],x[500010];
int st[500010][20],st2[500010][20],lg[500010];
int query(int l,int r){
	int j=lg[r-l+1];
	return max(st[l][j],st[r-(1<<j)+1][j]); 
}
int query2(int l,int r){
	int j=lg[r-l+1];
	return max(st2[l][j],st2[r-(1<<j)+1][j]); 
}
int clacr(int pos,int b){
	if(a[pos]-a[pos-1]>b)return pos;
	int l=pos,r=n;
	while(l<r){
		int mid=l+r+1>>1;
		if(query(pos,mid)>b-a[pos-1])r=mid-1;
		else l=mid;
	}
	return l+1;
}
int clacl(int pos,int b){
	if(a[pos]-a[pos-1]>b)return pos;
	int l=1,r=pos;
	while(l<r){
		int mid=l+r>>1;
		if(query2(mid,pos)>b+a[pos])l=mid+1;
		else r=mid;
	}
	return l-1;
}
int _log2(int i){
	int ans=0;
	while(i)ans++,i>>=1;
	return ans-1;
}
void init(){
	for(int i = 1;i<=n;i++)lg[i]=_log2(i);
	for(int j = 1;j<20;j++)
		for(int l = 1,r=(1<<j);r<=n;l++,r++)
			st[l][j]=max(st[l][j-1],st[l+(1<<j-1)][j-1]),
			st2[l][j]=max(st2[l][j-1],st2[l+(1<<j-1)][j-1]);
}
void clear(){
	for(int i = 1;i<=n;i++)
		for(int j = 0;j<20;j++)st[i][j]=0,st2[i][j]=0;
	for(int i = 1;i<=n;i++)a[i]=x[i]=0;
}
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);
	cin>>c>>t;
	while(t--){
		cin>>n>>q;
		for(int i = 1;i<=n;i++)
			cin>>a[i],
			st[i][0]=a[i]-a[i-1],st2[i][0]=a[i]*2+a[i-1], 
			a[i]+=a[i-1];
		for(int i = 1;i<=n;i++)cin>>x[i];init();
		while(q--){
			int b,y,tim,l,r;cin>>b>>y>>tim;
			if(y<x[1])l=0,r=1;else if(y>x[n])l=n,r=n+1;
			else r=lower_bound(x+1,x+n+1,y)-x,l=r-1;
			bool flag=true,lst=true;
			while(true){
				if(flag){
					if(r==n+1)break;int newr=clacr(r,b);
					if(newr==r){
						if(lst==false)break;lst=false;
						tim-=x[newr]-y;y=x[newr]; 
					}else if(x[newr-1]-y>=tim||newr==n+1){
						int finp=upper_bound(x+1,x+n+1,y+tim)-x;
						b+=max(0ll,a[finp-1]-a[r-1]);break;
					}else{
						tim-=x[newr]-y;y=x[newr];
						b+=max(0ll,a[newr-1]-a[r-1]);r=newr;
					}
				}else{
					if(l==0)break;int newl=clacl(l,b);
					if(newl==l){
						if(lst==false)break;lst=false;
						tim-=y-x[newl];y=x[newl];
					}else if(y-x[newl+1]>=tim||newl==0){
						int finp=lower_bound(x+1,x+n+1,y-tim)-x;
						b+=max(0ll,a[l]-a[finp-1]);break;
					}else{
						tim-=y-x[newl];y=x[newl];
						b+=max(0ll,a[l]-a[newl]);l=newl;
					}
				}flag^=1;
				if(tim<=0)break;
			}cout<<b<<" ";
		}cout<<"\n";clear();
	}
	return 0;
}