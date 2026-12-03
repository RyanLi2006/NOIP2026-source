#include<bits/stdc++.h>
#define pb push_back
#define endl '\n'
#define int long long
#define ls(i) ((i)<<1)
#define rs(i) (ls(i)|1)
using namespace std;
int a[514514],x[514514],b[514514],y[514514],r[514514];
int suma[514514];
struct node{
	int now,li,ri,at;
	int i,rt;
	bool canmove;
}qs[514514];
int s[4014514],tagadd[4014514],tagmax[4014514],li[4014514],ri[4014514];
inline bool cmpl(node a,node b){
	return a.li<b.li;
}
inline bool cmpr(node a,node b){
	return a.ri<b.ri;
}
inline bool cmpi(node a,node b){
	return a.i<b.i;
}
void build(int i,int l,int r){
	tagadd[i]=0,tagmax[i]=-1e18;
	li[i]=l,ri[i]=r;
	s[i]=0;
	if(l==r)return;
	int m=(l+r)>>1;
	build(ls(i),l,m);
	build(rs(i),m+1,r);
}
inline void pushdown(int i){
	if(tagadd[i]!=0){
		tagadd[ls(i)]+=tagadd[i];
		tagadd[rs(i)]+=tagadd[i];
		tagmax[ls(i)]+=tagadd[i];
		tagmax[rs(i)]+=tagadd[i];
		s[i]+=tagadd[i];
		tagadd[i]=0;
	}
	if(tagmax[i]!=-1e18){
		tagmax[ls(i)]=max(tagmax[ls(i)],tagmax[i]);
		tagmax[rs(i)]=max(tagmax[rs(i)],tagmax[i]);
		s[i]=max(s[i],tagmax[i]);
		tagmax[i]=-1e18;
	}
}
void tadd(int i,int l,int r,int x){
	pushdown(i);
	if(l==li[i]&&r==ri[i]){
		tagadd[i]+=x;
		tagmax[i]+=x;
		pushdown(i);
		return;
	}
	int m=ri[ls(i)];
	if(l<=m)tadd(ls(i),l,min(m,r),x);
	if(r>m)tadd(rs(i),max(l,m+1),r,x); 
	pushdown(ls(i)),pushdown(rs(i));
	s[i]=max(s[ls(i)],s[rs(i)]);
}
void tmax(int i,int l,int r,int x){
	pushdown(i);
	if(l==li[i]&&r==ri[i]){
		tagmax[i]=x;
		pushdown(i);
		return;
	}
	int m=ri[ls(i)];
	if(l<=m)tmax(ls(i),l,min(m,r),x);
	if(r>m)tmax(rs(i),max(l,m+1),r,x);
	pushdown(ls(i)),pushdown(rs(i));
	s[i]=max(s[ls(i)],s[rs(i)]);
}
int boundl(int i,int x){
	pushdown(i);pushdown(rs(i));
	if(li[i]==ri[i])return li[i]+1;
	if(s[rs(i)]>x)return boundl(rs(i),x);
	else return boundl(ls(i),x);
}
int boundr(int i,int x){
	pushdown(i);pushdown(ls(i));
	if(li[i]==ri[i])return ri[i]-1;
	if(s[ls(i)]>x)return boundr(ls(i),x);
	else return boundr(rs(i),x);
}
main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);//remind it
	ios::sync_with_stdio(false);
	cin.tie(0);cout.tie(0);
	int c,t;
	cin>>c>>t;
	while(t--){
		int n,q;
		cin>>n>>q;
		x[1]=-1e18,x[n+2]=1e18;
		a[1]=a[n+2]=1e18;
		for(int i=2;i<=n+1;i++)cin>>a[i];
		for(int i=2;i<=n+1;i++)cin>>x[i];
		n+=2;
		for(int i=1;i<=n;i++)suma[i]=suma[i-1]+a[i];
		for(int i=1,b,y,r;i<=q;i++){
			cin>>b>>y>>r;
			qs[i].i=i;
			qs[i].now=y;
			qs[i].ri=lower_bound(x+1,x+n+1,y)-x;
			qs[i].li=qs[i].ri-1;
			qs[i].canmove=1;
			qs[i].at=b;
			qs[i].rt=r;
		}
		int p=46;
		bool move=0;
		for(int tt=1;tt<=p;tt++){
			int p=0;
			for(int i=1;i<=q;i++){
				p|=qs[i].canmove;
			}
			if(!p)break;
			move=!move;
			if(!move){
				build(1,1,n);
				sort(qs+1,qs+q+1,cmpl);
				int p=0;
				for(int i=1;i<=q;i++){
					if(!qs[i].canmove)continue;
					if(qs[i].now-x[qs[i].li]>qs[i].rt){
						qs[i].canmove=0;
						continue;
					} 
					if(a[qs[i].li]>qs[i].at&&a[qs[i].ri]>qs[i].at){
						qs[i].canmove=0;
						continue;
					}
					int l=1,r=qs[i].li+1;
					while(l<r){
						int m=(l+r)>>1;
						if(qs[i].now-x[m]>qs[i].rt)l=m+1;
						else r=m;
					}
					while(p<qs[i].li){
						p++;
						if(p!=0)tadd(1,1,p-1,-a[p]);
						tmax(1,1,p,a[p]);
					}
					int t=boundl(1,qs[i].at);
					t=max(t,l);
					qs[i].at+=suma[qs[i].li]-suma[t-1];
					qs[i].rt-=qs[i].now-x[t-1];
					if(qs[i].rt<=0)qs[i].canmove=0;
					qs[i].li=t-1;
					qs[i].now=x[t-1];
				}
			}
			else{
				build(1,1,n);
				sort(qs+1,qs+q+1,cmpr);
				int p=n+1;
				for(int i=q;i>=1;i--){
					if(!qs[i].canmove)continue;
					if(x[qs[i].ri]-qs[i].now>qs[i].rt){
						qs[i].canmove=0;
						continue;
					} 
					if(a[qs[i].li]>qs[i].at&&a[qs[i].ri]>qs[i].at){
						qs[i].canmove=0;
						continue;
					} 
					int l=qs[i].ri-1,r=n;
					while(l<r){
						int m=(l+r+1)>>1;
						if(x[m]-qs[i].now>qs[i].rt)r=m-1;
						else l=m;
					}
					while(p>qs[i].ri){
						p--;
						if(p!=n)tadd(1,p+1,n,-a[p]);
						tmax(1,p,n,a[p]);
					}
					int t=boundr(1,qs[i].at);
					t=min(t,l);
					qs[i].at+=suma[t]-suma[qs[i].ri-1];
					qs[i].rt-=x[t+1]-qs[i].now;
					if(qs[i].rt<=0)qs[i].canmove=0;
					qs[i].ri=t+1;
					qs[i].now=x[t+1];
				}
			}
		}
		sort(qs+1,qs+q+1,cmpi);
		for(int i=1;i<=q;i++){
			cout<<qs[i].at<<" ";
		} 
		cout<<endl;
	}
	return 0;
} 
