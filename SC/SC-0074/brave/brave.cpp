#include<bits/stdc++.h>
#define int long long
#define ls (u<<1)
#define rs (u<<1|1)
using namespace std;
const int N=6e5+5,inf=1e18;
int a[N],b[N],tim[N],pre[N];
int t1,t2,tot,n,q;
int x[N],t[N*2],y[N],X[N],Y[N],fx[N*2],fy[N*2];
int L[N*2],R[N*2],rt1[N],rt2[N];
struct no{
	int l,r,mx;
}tr1[N*20],tr2[N*20];
int modify1(int u,int l,int r,int p,int d){
	tr1[++t1]=tr1[u];
	u=t1;
//	cout<<tr1[u].mx<<" ";
	tr1[u].mx=max(tr1[u].mx,d);
//	cout<<t1<<" "<<l<<" "<<r<<" "<<tr1[u].mx<<" "<<p<<" "<<d<<"\n";
	if(l==r)return u;
	int mid=l+r>>1;
	if(p<=mid)tr1[u].l=modify1(tr1[u].l,l,mid,p,d);
	else tr1[u].r=modify1(tr1[u].r,mid+1,r,p,d);
	return u;
}
int query2(int u,int l,int r,int p){
	int mid=l+r>>1;
	if(l==r)return tr1[u].mx>p?r+1:r;
	if(tr1[u].mx<=p)return l;
	if(tr1[tr1[u].r].mx<=p)return query2(tr1[u].l,l,mid,p);
	else return query2(tr1[u].l,mid+1,r,p);
}
int modify2(int u,int l,int r,int p,int d){
	tr2[++t2]=tr2[u];
	u=t2;
	tr2[u].mx=max(tr2[u].mx,d);
//	cout<<t2<<" "<<l<<" "<<r<<" "<<tr2[t2].mx<<" "<<p<<" "<<d<<"\n";
	if(l==r)return u;
	int mid=l+r>>1;
	if(p<=mid)tr2[u].l=modify2(tr2[u].l,l,mid,p,d);
	else tr2[u].r=modify2(tr2[u].r,mid+1,r,p,d);
	return u;
}
int query1(int u,int l,int r,int p){
//	cout<<u<<" "<<l<<" "<<r<<" "<<tr2[u].mx<<" "<<p<<"\n";
	int mid=l+r>>1;
	if(l==r)return tr2[u].mx>p?l-1:l;
	if(tr2[u].mx<=p)return r;
	if(tr2[tr2[u].l].mx<=p)return query1(tr2[u].r,mid+1,r,p);
	else return query1(tr2[u].l,l,mid,p);
}
void solve(){
	for(int i=1;i<=q;i++){
		int d=Y[i],val=b[i],ti=tim[i],l=L[d],r=R[d],cnt=0,o=1;
		if(l==r)l--;
		while(1){
//			cout<<ti<<"\n";
			if(cnt==2)break;
			if(o){
				if(r>X[n])break;
				if(d>X[n])break;
				if(x[fx[r]]-t[d]>ti)break;
				ti-=x[fx[r]]-t[d];d=r;
				int h=query1(rt2[fx[r]],1,tot,val);
				if(h<r){cnt++;o^=1;continue;}
				cnt=0;
				h=L[h];
				if(ti<x[fx[h]]-t[d]){
					int lo=fx[r],hi=fx[h],ans=0;
					while(lo<=hi){
						int mid=lo+hi>>1;
						if(x[mid]-x[fx[r]]<=ti)lo=mid+1,ans=mid;
						else hi=mid-1;
					}
					val+=abs(pre[ans]-pre[fx[r]-1]);
					ti-=abs(x[ans]-x[fx[r]]);
					break;
				}else{
					val+=abs(pre[fx[h]]-pre[fx[r]-1]);
					ti-=abs(x[fx[h]]-x[fx[r]]);
					d=h;r=R[d+1];
					if(h>=X[n])break;
				}
			}else{
				if(l<X[1])break;
				if(d<X[1])break;
				if(t[d]-x[fx[l]]>ti)break;
				ti-=t[d]-x[fx[l]];d=l;
				int h=query2(rt1[fx[l]],1,tot,val);
				if(h>l){o^=1,cnt++;continue;}
				cnt=0;
				h=R[h];
				if(ti<t[d]-x[fx[h]]){
					int lo=fx[h],hi=fx[l],ans=0;
					while(lo<=hi){
						int mid=lo+hi>>1;
						if(x[fx[l]]-x[mid]<=ti)hi=mid-1,ans=mid;
						else lo=mid+1;
					}
					val+=abs(pre[fx[l]]-pre[ans-1]);
					ti-=abs(x[fx[l]]-x[ans]);
					break;
				}
				else{
					val+=abs(pre[fx[l]]-pre[fx[h]-1]);
					ti-=abs(x[fx[l]]-x[fx[h]]);
					d=h;l=L[d-1];
					if(h<=X[1])break;
				}
			}
		}
		cout<<val<<" ";
	}
	cout<<"\n";
}
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);	
	cin.tie(0)->sync_with_stdio(0);
	int cid,T,cntt=0;cin>>cid>>T;
	while(T--){cntt++;
		cin>>n>>q;
//		if(cntt==77)cout<<n<<" "<<q<<"\n";
		for(int i=1;i<=n;i++)cin>>a[i];
//		if(cntt==77)for(int i=1;i<=n;i++)cout<<a[i]<<" ";cout<<"\n";
		for(int i=1;i<=n;i++)cin>>x[i],t[i]=x[i];
//		if(cntt==77)for(int i=1;i<=n;i++)cout<<x[i]<<" ";cout<<"\n";
		for(int i=1;i<=n;i++)pre[i]=pre[i-1]+a[i];
		for(int i=1;i<=q;i++){
			cin>>b[i]>>y[i]>>tim[i];
//			if(cntt==77)cout<<b[i]<<" "<<y[i]<<" "<<tim[i]<<"\n";
			t[i+n]=y[i];
		}
		sort(t+1,t+1+n+q);
		tot=unique(t+1,t+1+n+q)-t-1;
		for(int i=1;i<=n;i++)X[i]=lower_bound(t+1,t+1+tot,x[i])-t,fx[X[i]]=i;
		for(int i=1;i<=q;i++)Y[i]=lower_bound(t+1,t+1+tot,y[i])-t,fy[Y[i]]=i;
		for(int i=1,j=1;i<=tot;i++)L[i]=i==X[j]?X[j++]:L[i-1];
		for(int i=tot,j=n;i>=1;i--)R[i]=i==X[j]?X[j--]:R[i+1];
//		cout<<tot<<" "<<t[1]<<"\n";
//		for(int i=1;i<=tot;i++)cout<<L[i]<<" ";cout<<"\n";
//		for(int i=1;i<=tot;i++)cout<<R[i]<<" ";cout<<"\n";
		R[tot]=tot+1;
		for(int i=1;i<=n;i++)rt1[i]=modify1(rt1[i-1],1,tot,X[i],a[i]);
		for(int i=n;i>=1;i--)rt2[i]=modify2(rt2[i+1],1,tot,X[i],a[i]);
//		for(int i=1;i<=n;i++)cout<<rt1[i]<<" ";cout<<"\n";
//		for(int i=1;i<=n;i++)cout<<rt2[i]<<" ";cout<<"\n";		
		solve();
		t1=0;t2=0;
//		for(int i=1;i<=t1;i++)tr1[i]=tr2[i]={0,0,0};
		for(int i=1;i<=tot;i++)t[i]=0;
		for(int i=0;i<=n+1;i++)X[i]=fx[i]=pre[i]=rt1[i]=rt2[i]=0;
		for(int i=0;i<=q+1;i++)Y[i]=fy[i]=0;
	}
}
/*
0 1
6 6
1 30 1 2 1 1 
-6 -4 -2 0 2 4 
2 -1 2
2 -1 3
2 -1 4
1 -1 1000
2 -1 1000
3 -1 1000

0 10 1
6 1
1 30 1 2 1 1 
-6 -4 -2 0 2 4 
1 -1 1000
6 1
1 30 1 2 1 1 
-6 -4 -2 0 2 4 
1 -1 1000
*/