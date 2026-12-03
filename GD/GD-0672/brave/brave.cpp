#include<bits/stdc++.h>
#define int long long
using namespace std;
int rd(){
	int x=0;bool f=0;char ch=getchar();
	while(ch<'0'||ch>'9')f|=ch=='-',ch=getchar();
	do{x=(x<<3)+(x<<1)+(ch^48),ch=getchar();}while(ch>='0'&&ch<='9');
	return f?-x:x;
}
struct node{int l,r,w;}tr[2000001];
int C,T,n,q,a[500001],x[500001],pre[500001],pfc[500001],b,y,r,R;
vector<int>vvv;
void bd(int x,int l,int r,int p){
	if(l>p||r<p)return;
	if(l==r){tr[x].w=(1ll<<60);return;}
	int mid=(r-l)/2+l;
	if(mid>=p)bd(x<<1,l,mid,p);
	else bd((x<<1)|1,mid+1,r,p);
	tr[x].w=min(tr[x<<1].w,tr[(x<<1)|1].w);
	return;
}
void ud(int x,int l,int r,int p,int c){
	if(l>p||r<p)return;
	if(l==r){tr[x].w=min(tr[x].w,c);return;}
	int mid=(r-l)/2+l;
	if(mid>=p)ud(x<<1,l,mid,p,c);
	else ud((x<<1)|1,mid+1,r,p,c);
	tr[x].w=min(tr[x<<1].w,tr[(x<<1)|1].w);
	return;
}
int qy(int x,int l,int r,int L,int R){
	if(l>R||r<L)return 1ll<<60;
	if(l>=L&&r<=R)return tr[x].w;
	int mid=(r-l)/2+l,s=1ll<<60;
	if(mid>=L)s=min(s,qy(x<<1,l,mid,L,R));
	if(mid<R)s=min(s,qy((x<<1)|1,mid+1,r,L,R));
	return s;
}
signed main(){
	freopen("brave.in","r",stdin),freopen("brave.out","w",stdout);
	C=rd(),T=rd();
	while(T--){
		n=rd(),q=rd(),vvv.clear();
		for(int i=1;i<=n;i++)bd(1,1,n,i);
		for(int i=1;i<=n;i++)a[i]=rd(),pre[i]=pre[i-1]+a[i],pfc[i]=a[i]-pre[i-1],vvv.push_back(pfc[i]);
		for(int i=1;i<=n;i++)x[i]=rd();
		sort(vvv.begin(),vvv.end()),vvv.resize(unique(vvv.begin(),vvv.end())-vvv.begin()),R=vvv.size();
		for(int i=1;i<=n;i++)ud(1,1,R,lower_bound(vvv.begin(),vvv.end(),pfc[i])-vvv.begin()+1,i);
		while(q--){
			b=rd(),y=rd(),r=rd();
			if(y<=x[1]){
				if(r<x[1]-y||b<a[1]){printf("%lld ",b);continue;}
				printf("%lld ",pre[min(qy(1,1,R,upper_bound(vvv.begin(),vvv.end(),b)-vvv.begin()+1,R)-1,upper_bound(x+1,x+1+n,y+r)-x-1)]+b);
				continue;
			}
			int ll=lower_bound(x+1,x+1+n,y)-x-1,rr=upper_bound(x+1,x+1+n,y)-x,dx=1;
			while(r>0){
				if((rr>n||b<a[rr])&&(ll<1||b<a[ll]))break;
				if(dx>0){
					if(rr>n)break;
					if(x[rr]-y>r)break;
					if(b<a[rr]){dx=-1;continue;}
					r-=x[rr]-y,y=x[rr],b+=a[rr++];
				}
				else{
					if(ll<1)break;
					if(y-x[ll]>r)break;
					if(b<a[ll]){dx=1;continue;}
					r-=y-x[ll],y=x[ll],b+=a[ll--];
				}
			}
			printf("%lld ",b);
		}
		printf("\n");
	}
	return 0;
}
