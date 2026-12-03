#include<bits/stdc++.h>
#define rep(i,a,b)	for(int i=a;i<=b;i++)
#define int long long
#define N 2000006
using namespace std;
int a[N],s[N],x[N],qe[N],qx[N],lg[N],st[N][21],tail,n,q,gghh;
struct node{
	int e,x;
}tr[N];
int ef(int l,int r,int w){
	int ll=l;
	if(l>r)	return 0;
	while(l!=r){
		int mid=(l+r+1)/2;
		if(abs(x[mid]-x[ll])<=w)	l=mid;
		else	r=mid-1;
	}
	if(abs(x[l]-x[ll])>w)	return 0;
	return s[l]-s[ll-1];
}
int eff(int l,int r,int w){
	int rr=r;
	if(l>r)	return 0;
	while(l!=r){
		int mid=(l+r)/2;
		if(abs(x[mid]-x[rr])<=w)	r=mid;
		else	l=mid+1;
	}
	if(abs(x[l]-x[rr])>w)	return 0;
	return s[rr]-s[r-1];
}
bool cmp(node a,node b){
	return a.e<b.e;
}
int ask(int l,int r){
	int L=r-l+1,lgg=lg[L],rss=r-(1<<lgg)+1;
	return max(st[l][lgg],st[rss][lgg]);
}
void find(int pos){
	tail=0;
	int rwr=lower_bound(x+1,x+n+1,pos)-x,sum=0;
	while(1){
		int l=rwr,r=n+1;
		while(l<r){
			int mid=(l+r)/2;
			if(ask(l,mid)>sum)	r=mid;
			else	l=mid+1; 
		}
		if(l==n+1)	break;
		if(a[l]>s[l-1]-s[rwr-1])	tr[++tail]={l,x[l]};
		sum=s[l]-s[rwr-1];
	}
	sum=0;
	while(1){
		int l=0,r=rwr-1;
		while(l<r){
			int mid=(l+r+1)/2;
			if(ask(mid,r)>sum)	l=mid;
			else	r=mid-1; 
		}
		if(l==0)	break;
		if(a[l]>s[rwr-1]-s[l])	tr[++tail]={l,x[l]};
		sum=s[rwr-1]-s[l-1];
	}
	sort(tr+1,tr+tail+1,cmp);
	rep(i,1,tail)	qe[i]=tr[i].e,qx[i]=tr[i].x;
}
void out(int x){
	cout<<x;
	if(gghh<q)	cout<<' ';
}
void dfs(int b,int pos,int tme,int op,int l,int r,int ls,int rs,int cnt){
	if(cnt>1){
		out(b);
		return;
	}
	if(op){
		tme-=x[r]-pos;
		if(tme<0){
			out(b);
			return;
		}
		pos=x[r];
		if(pos>x[n]||r>n||rs>tail){
			out(b+ef(r,n,tme));
			return;
		}
		if(qx[rs]-pos>tme){
			out(b+ef(r,n,tme));
			return;
		}
		if(a[qe[rs]]>b+s[qe[rs]-1]-s[r-1])
			dfs(b+s[qe[rs]-1]-s[r-1],qx[rs],tme-qx[rs]+pos,0,l,qe[rs],ls,rs,cnt+1);
		else{
			dfs(b+s[qe[rs]]-s[r-1],qx[rs],tme-qx[rs]+pos,1,l,qe[rs]+1,ls,rs+1,0);
		}
	}else{
		tme-=pos-x[l];
		if(tme<0){
			out(b);
			return;
		}
		pos=x[l];
		if(pos<x[1]||ls<1||l<1){
			out(b+eff(1,l,tme));
			return;
		}
		if(pos-qx[ls]>tme){
			out(b+eff(1,l,tme));
			return;
		}
		if(a[qe[ls]]>b+s[l]-s[qe[ls]])
			dfs(b+s[l]-s[qe[ls]],qx[ls],tme+qx[ls]-pos,1,qe[ls],r,ls,rs,cnt+1);
		else{
			dfs(b+s[l]-s[qe[ls]-1],qx[ls],tme+qx[ls]-pos,0,qe[ls]-1,r,ls-1,rs,0);
		}
	}
}
void solve(){
	cin>>n>>q;
	rep(i,1,n)	cin>>a[i],s[i]=s[i-1]+a[i],st[i][0]=a[i];
	rep(i,1,n)	cin>>x[i];
	lg[1]=0;
	rep(i,2,n)	lg[i]=lg[i/2]+1;	
	rep(i,1,20){
		rep(j,1,n)	st[j][i]=max(st[j][i-1],st[j+(1<<(i-1))][i-1]);
	}
	int b,y,ti;
	rep(i,1,q){
		gghh=i;
		cin>>b>>y>>ti;
		if(y>x[n]){
			out(b);
			continue;
		}
		find(y);
		int re=lower_bound(qx+1,qx+tail+1,y)-qx;
		int ri=lower_bound(x+1,x+n+1,y)-x;
		dfs(b,y,ti,1,ri-1,ri,re-1,re,0);
//		if(qx[ri]-y>r){
//			cout<<b+ef(y,n,r)<<' ';
//			continue;
//		}else if(a[qe[ri]]>b+s[qe[ri]-1])
	}
}
signed main(){
	ios::sync_with_stdio(0);
	cin.tie(0);
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	int c,T;
	cin>>c>>T;
	rep(i,1,T){
		if(i==29)
			i=29;
		solve();
		cout<<'\n';
	}
	return 0;
}

