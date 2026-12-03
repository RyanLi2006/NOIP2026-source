#include<bits/stdc++.h>
using namespace std;
long long c,t,n,q,a[500005],x[500005],ans[500005],tmp[500005],sum[500005];
long long s[500005],num;
struct node{
	long long b,ww,tim,id;
};
vector<node>edge[500005];
vector<long long>edge1[500005];
void read(long long &x){
	x=0;
	int w=1;
	char ch=getchar();
	while(ch<'0'||ch>'9')
	{
		if(ch=='-') w=-1;
		ch=getchar();
	}
	while(ch>='0'&&ch<='9'){
		x=x*10+ch-48;
		ch=getchar();
	}
	x*=w;
}
void write(long long x){
	if(x<0) putchar('-'),x=-x;
	int sta[100],top=0;
	do{
		sta[++top]=x%10;
		x/=10;
	}while(x);
	while(top) putchar(sta[top--]+'0');
//	putchar(' ');
}
long long d[500005*4],dd[500005*4],tag[500005*4],tag1[500005*4];
void build(long long l,long long r,long long o){
	
	d[o]=0;
	dd[o]=0;
	tag[o]=0;
	tag1[o]=0;
	if(l==r) return ;
	long long mid=l+r>>1;
	build(l,mid,o*2);build(mid+1,r,o*2+1);
}
void push_down(long long o){
	if(tag[o]!=0)
	{
		d[o*2]+=tag[o];
		d[o*2+1]+=tag[o];
		tag[o*2]+=tag[o];
		tag[o*2+1]+=tag[o];
		tag[o]=0;
	}
}
void push_down1(long long o){
	if(tag1[o]!=0)
	{
		dd[o*2]+=tag1[o];
		dd[o*2+1]+=tag1[o];
		tag1[o*2]+=tag1[o];
		tag1[o*2+1]+=tag1[o];
		tag1[o]=0;
	}
}
void update(long long l,long long r,long long o,long long ll,long long rr,long long v){
	if(rr<ll) return ;
	if(ll<=l&&r<=rr)
	{
		tag[o]+=v;
		d[o]+=v;
		return ;
	}
	push_down(o);
	long long mid=l+r>>1;
	if(ll<=mid) update(l,mid,o*2,ll,rr,v);
	if(rr>mid)update(mid+1,r,o*2+1,ll,rr,v);
	d[o]=max(d[o*2],d[o*2+1]);
}
void update1(long long l,long long r,long long o,long long ll,long long rr,long long v){
	if(rr<ll) return ;
	if(ll<=l&&r<=rr)
	{
		tag1[o]+=v;
		dd[o]+=v;
		return ;
	}
	push_down1(o);
	long long mid=l+r>>1;
	if(ll<=mid) update1(l,mid,o*2,ll,rr,v);
	if(rr>mid)update1(mid+1,r,o*2+1,ll,rr,v);
	dd[o]=max(dd[o*2],dd[o*2+1]);
}
long long query(long long l,long long r,long long o,long long ll,long long rr,long long v)
{
	if(d[o]<=v) return ll-1;
	if(ll<=l&&r<=rr)
	{
		if(l==r) return l;
		push_down(o);
		long long mid=l+r>>1;
		if(d[o*2+1]>v)return query(mid+1,r,o*2+1,ll,rr,v);
		else if(d[o*2]>v) return query(l,mid,o*2,ll,rr,v);
		else return ll-1;
	}
	push_down(o);
	long long mid=l+r>>1,mx=ll-1;
	if(rr>mid) mx=max(mx,query(mid+1,r,o*2+1,ll,rr,v));
	if(ll<=mid&&mx==ll-1) mx=max(mx,query(l,mid,o*2,ll,rr,v));
	return mx;
}
long long query1(long long l,long long r,long long o,long long ll,long long rr,long long v)
{
	if(dd[o]<=v) return rr+1;
	if(ll<=l&&r<=rr)
	{
		if(l==r) return l;
		push_down1(o);
		long long mid=l+r>>1;
		if(dd[o*2]>v) return query1(l,mid,o*2,ll,rr,v);
		else if(dd[o*2+1]>v) return query1(mid+1,r,o*2+1,ll,rr,v);
		else return rr+1;
	}
	push_down1(o);
	long long mid=l+r>>1,mn=rr+1;
	if(ll<=mid) mn=min(mn,query1(l,mid,o*2,ll,rr,v));
	if(rr>mid&&mn==rr+1) mn=min(mn,query1(mid+1,r,o*2+1,ll,rr,v));
	return mn;
}
int main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	read(c);read(t);
	while(t--)
	{
		read(n);read(q);
		for(int i=1;i<=n;i++) read(a[i]),tmp[i]=a[i],sum[i]=sum[i-1]+a[i];
		sort(tmp+1,tmp+1+n);
		for(int i=1;i<=n;i++) a[i]=lower_bound(tmp+1,tmp+1+n,a[i])-tmp;
		build(1,n,1);
		
		for(int i=1;i<=n;i++) read(x[i]);
		long long v,y,r;
		for(int i=1;i<=q;i++){
			read(v);read(y);read(r);
			ans[i]=v;
			edge[lower_bound(x+1,x+1+n,y)-x-1].push_back({v,y,r,i});
		}
		num=0;
		for(int i=n;i>=1;i--){
			while(num&&a[s[num]]<=a[i]) edge1[i].push_back(s[num]),update1(1,n,1,s[num],s[num],-tmp[a[s[num]]]*2),num--;
			s[++num]=i;
			edge1[i].push_back(-i);
			update1(1,n,1,i,i,tmp[a[i]]);
			update1(1,n,1,i+1,n,-tmp[a[i]]);
		}
		num=0;
		for(int i=0;i<=n;i++){
			if(i){
				while(num&&a[s[num]]<=a[i]) update(1,n,1,s[num],s[num],-tmp[a[s[num]]]*2),num--;
				s[++num]=i;
				update(1,n,1,i,i,tmp[a[i]]);
				update(1,n,1,1,i-1,-tmp[a[i]]);
			}
			
			for(int v:edge1[i]){
				if(v<0) update1(1,n,1,-v,-v,-tmp[a[-v]]),update1(1,n,1,-v+1,n,tmp[a[-v]]);
				else update1(1,n,1,v,v,tmp[a[v]]*2);
			}
			
			for(node v:edge[i]){
				bool bz=1;
				long long l=i+1,r=i,lst=-1e18,cnt=0;
				while(v.tim){
					if(lst==v.b) cnt++;
					else cnt=0;
					
					if(cnt>=2) break;
					lst=v.b;
					if(bz)
					{
						if(x[r+1]>v.tim+v.ww){break;}
						long long h=upper_bound(x+r,x+1+n,v.tim+v.ww)-x-1;
						if(h<=r) break;
						long long e=query1(1,n,1,r+1,h,v.b-(sum[r]-sum[i]));
						
						v.b+=sum[e-1]-sum[r];
						v.tim-=min(v.tim,x[e]-v.ww);
						v.ww=x[e];
						r=e-1;
						if(e==n+1) break;
					}
					else
					{
						if(x[l-1]<v.ww-v.tim) break;
						long long h=lower_bound(x+1,x+1+l,v.ww-v.tim)-x;
						if(h>=l) break;
						long long e=query(1,n,1,h,l-1,v.b-(sum[i]-sum[l-1]));
						
						v.b+=sum[l-1]-sum[e];
						v.tim-=min(v.tim,v.ww-x[e]);
						v.ww=x[e];
						l=e+1;
						
						if(e==0) break;
					}
					
					bz^=1;
				}
				ans[v.id]=v.b;
			}
			
		}
		
		
		for(int i=1;i<=q;i++){
			write(ans[i]);
			if(i<q) putchar(' ');
		}
		for(int i=0;i<=n;i++) edge[i].clear(),edge1[i].clear();
		putchar('\n');
	}
	return 0;
}
