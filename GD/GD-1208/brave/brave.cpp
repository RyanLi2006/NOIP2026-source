#include<bits/stdc++.h>
#define ll long long
using namespace std;
const int N=5e5+5;
int c,T,n,q,nn,a[N],x[N],y[N],locop[N<<2];
ll r[N],suma[N],b[N];

int read(){
	int x=0,f=1;
	char ch=getchar();
	while(!isdigit(ch)){
		if(ch=='-')f=-1;
		ch=getchar();
	}
	while(isdigit(ch)){
		x=x*10+ch-'0';
		ch=getchar();
	}
	return x*f;
}
ll readll(){
	ll x=0; int f=1;
	char ch=getchar();
	while(!isdigit(ch)){
		if(ch=='-')f=-1;
		ch=getchar();
	}
	while(isdigit(ch)){
		x=x*10+ch-'0';
		ch=getchar();
	}
	return x*f;
}
struct node{
	ll av1,av;
}tr[N<<2];
void upload(int p){
	tr[p].av1=max(tr[p<<1].av1,tr[p<<1|1].av1);
	tr[p].av=max(tr[p<<1].av,tr[p<<1|1].av);
} 
void build(int p,int l,int r){
	if(l==r){
		tr[p].av1=a[l]-suma[l-1];
		tr[p].av=a[l]-suma[l];
		return ;
	}
	int mid=l+r>>1;
	build(p<<1,l,mid); build(p<<1|1,mid+1,r);
	upload(p);
}
ll query_av1(int p,int l,int r,int ql,int qr){
	if(ql<=l&&r<=qr)
		return tr[p].av1;
	int mid=l+r>>1;ll ret=-1e18;
	if(ql<=mid)ret=max(ret,query_av1(p<<1,l,mid,ql,qr));
	if(qr>mid)ret=max(ret,query_av1(p<<1|1,mid+1,r,ql,qr));
	return ret;
}
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	c=read(); T=read();
	while(T--){
		n=read(); q=read(); 
		nn=0;
		for(int i=1;i<=n;++i)a[i]=read(),suma[i]=suma[i-1]+a[i];
		for(int i=1;i<=n;++i)x[i]=read(),locop[++nn]=x[i];
		for(int i=1;i<=q;++i){
			b[i]=read(); y[i]=read(); r[i]=readll();
			locop[++nn]=y[i];
		}
//		if(18<=c&&c<=19){
//			
//			continue;
//		}
		sort(locop+1,locop+nn+1);
		nn=unique(locop+1,locop+nn+1)-locop-1;
		for(int i=1;i<=n;++i)
			x[i]=lower_bound(locop+1,locop+nn+1,x[i])-locop;
//			cout<<x[i]<<" ";
//		cout<<"\n";
		for(int i=1;i<=q;++i)
			y[i]=lower_bound(locop+1,locop+nn+1,y[i])-locop;
		if(15<=c&&c<=17){
			build(1,1,n);
			for(int i=1;i<=q;++i){
				int lstop=0,rrr=y[i];
				while(r[i]>0){
					int L=lstop,R=n,mid,ans=lstop;
					while(L<=R){
						mid=L+R>>1;
						if(query_av1(1,1,n,mid,n)<=b[i]-suma[lstop]&&locop[x[mid]]-locop[rrr]<=r[i])
							L=mid+1,ans=mid;
						else R=mid-1;
					}
//					cout<<"* "<<ans<<" "<<L<<' '<<R<<' '<<r[i]<<" "<<b[i]<<" "<<locop[x[ans]]<<' '<<locop[rrr]<<"\n";
					if(ans==lstop)break;
					r[i]-=(locop[x[ans]]-locop[rrr]);
					b[i]+=suma[ans]-suma[lstop];
					lstop=ans;
					rrr=x[ans];
				}
				cout<<b[i]<<' ';
			}
			cout<<"\n";
			continue;
		}
		int fang=0;//0: left 1: right
//		vector<>;
		for(int i=1,L,R;i<=q;++i){
			L=R=y[i];
			fang=1;
			bool fl=0,fr=0;
			while(r[i]>0){
//				if(L==0)
//					cout<<L<<" "<<R<<" "<<r[i]<<" "<<fang<<' '<<b[i]<<"\n"; 
				if(fang==1){
					if(r[i]<=0)break;
					if(x[n]<=R)break;
					int wei=upper_bound(x+1,x+n+1,R)-x;
//					cout<<wei<<"\n";
					r[i]-=(locop[x[wei]]-locop[R]);
					if(r[i]<0)break;
					if(b[i]>=a[wei]){
						b[i]+=a[wei];
						R=x[wei];
					}else{
						if(fl)break;
						fr=1;
						fang=0;
						r[i]-=(locop[x[wei]]-locop[L]);
					}
					if(r[i]==0)break;
				}else{
					if(r[i]<=0)break;
					if(x[1]>=L)break;
					int wei=lower_bound(x+1,x+n+1,L)-x-1;
					r[i]-=(locop[L]-locop[x[wei]]);
					if(r[i]<0)break;
					if(b[i]>=a[wei]){
						b[i]+=a[wei];
						L=x[wei];
					}else{
						if(fr)break;
						fl=1;
						fang=1;
						r[i]-=(locop[R]-locop[x[wei]]);
					}
					if(r[i]==0)break;
				}
			}
//			cout<<"*\n";
			cout<<b[i]<<" ";
//			cout<<"\n";
//			buildagain(1,1,n,L,R);
		}
		cout<<'\n';
	}
	return 0;
}
