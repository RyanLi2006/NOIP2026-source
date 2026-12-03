#include<bits/stdc++.h>
#define int long long
#define endl '\n'
#define ls p<<1
#define rs p<<1|1
using namespace std;
const int N=5e5+5;
int c,t,n,q,a[N],x[N],s1[N],s2[N],d1[N<<2],d2[N<<2];
bool dir;
void build(int s,int t,int p){
	if(s==t){
		d1[p]=a[s]-s1[s-1];
		d2[p]=a[s]-s2[s+1];
		return;
	}
	int mid=(s+t)>>1;
	build(s,mid,ls);build(mid+1,t,rs);
	d1[p]=max(d1[ls],d1[rs]);
	d2[p]=max(d2[ls],d2[rs]); 
}
inline int _find1(int s,int t,int p,int x){
	while(1){
		if(s==t)return s;
		int mid=(s+t)>>1;
		if(d1[ls]>x)t=mid,p=ls;
		else s=mid+1,p=rs;
	}
}
int find1(int k,int s,int t,int p,int x){
	if(k<s){return d1[p]>x?_find1(s,t,p,x):-1;}
	int mid=(s+t)>>1;
	if(k<mid){
		int tmp=find1(k,s,mid,ls,x);
		if(tmp!=-1)return tmp;
	}
	return find1(k,mid+1,t,rs,x);
}
inline int _find2(int s,int t,int p,int x){
	while(1){
		if(s==t)return s;
		int mid=(s+t)>>1;
		if(d2[rs]>x)s=mid+1,p=rs;
		else t=mid,p=ls;
	}
}
int find2(int k,int s,int t,int p,int x){
	if(t<k){return d2[p]>x?_find2(s,t,p,x):-1;}
	int mid=(s+t)>>1;
	if(k-1>mid){
		int tmp=find2(k,mid+1,t,rs,x);
		if(tmp!=-1)return tmp;
	}
	return find2(k,s,mid,ls,x);
}
inline int find3(int p,int t){return upper_bound(x+1,x+1+n,x[p]+t)-x-1;}
inline int find4(int p,int t){
	int l=1,r=p,mid;
	while(l<=r){
		mid=(l+r)>>1;
		if(x[p]-x[mid]<=t)r=mid-1;
		else l=mid+1;
	}
	return l;
}
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin.tie(0)->sync_with_stdio(0);
	cin>>c>>t;
	while(t--){
		cin>>n>>q;
		s2[n+1]=0;
		for(int i=1;i<=n;i++)cin>>a[i],s1[i]=s1[i-1]+a[i];
		for(int i=n;i;i--)s2[i]=s2[i+1]+a[i];
		for(int i=1;i<=n;i++)cin>>x[i];build(1,n,1);
		while(q--){
			int b,y,r,L,R;cin>>b>>y>>r;
			if(x[n]<y){cout<<b<<' ';continue;}
			int p=lower_bound(x+1,x+1+n,y)-x;
			if(x[p]-y>r){cout<<b<<' ';continue;}
			r-=x[p]-y;L=p;
			if(a[p]<=b)b+=a[p],R=p,dir=1;
			else dir=0,R=p-1;
			bool flag=0;
			while(r){
				if(dir){
					int po1=(R==n?-1:find1(R,1,n,1,b-s1[R]));
					int po2=find3(p,r);
					if(po2<=R)break;
					if(po1==-1){
						b+=max(s1[po2]-s1[R],0ll);
						break;
					}else if(R+1==po1){
						if(flag)break;
						flag=1;r-=x[po1]-x[p];p=po1;
					}else{
						b+=max(s1[min(po1-1,po2)]-s1[R],0ll);
						R=min(po1-1,po2);r-=x[R+1]-x[p];p=R+1;flag=0;
					}
				}else{
					int po1=(L==1?-1:find2(L,1,n,1,b-s2[L]));
					int po2=find4(p,r);
					if(po2>=L)break;
					if(po1==-1){
						b+=max(s2[po2]-s2[L],0ll);
						break;
					}else if(L-1==po1){
						if(flag)break;
						flag=1;r-=x[p]-x[po1];p=po1;
					}else{
						b+=max(s2[max(po1+1,po2)]-s2[L],0ll);
						L=max(po1+1,po2);r-=x[p]-x[L-1];p=L-1;flag=0;
					}
				}
				dir^=1;
			}
			cout<<b<<' ';
		}
		cout<<endl;
	}
	return 0;
}
