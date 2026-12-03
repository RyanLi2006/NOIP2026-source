#include<bits/stdc++.h>
using namespace std;
typedef long long ll;

const int ri=5e5+5;
int C,T,n,q,a[ri],x[ri],B[ri];

#define ls u<<1
#define rs u<<1|1

ll read(){
	ll x=0,f=1;
	char c=getchar();
	while(c<'0'||c>'9'){
		if(c=='-') f=-1;
		c=getchar();
	}
	while(!(c<'0'||c>'9')){
		x=x*10+c-'0';
		c=getchar();
	}
	return x*f;
}

//struct node{
//	int l,r,sum;
//}tr[ri<<2];

//void pushup(int u){
//	tr[u].sum=tr[ls].sum+tr[rs].sum;
//}
//
//void build(int u,int l,int r){
//	tr[u].l=l;
//	tr[u].r=r;
//	if(l==r){
//		tr[u].sum=na[l];
//		return;
//	}
//	int mid=l+r>>1;
//	build(ls,l,mid);
//	build(rs,mid+1,r);
//	pushup(u);
//}
//
//void query(int u,int l,int r){
//	if(l<=tr[u].l&&tr[u].r<=r) return tr[u].sum;
//	int mid=tr[u].l+tr[u].r>>1;
//	int ans=0;
//	if(l<=mid) ans+=query(ls,l,mid);
//	if(r>mid) ans+=query(rs,mid+1,r);
//	return ans; 
//} 
bool failed;
inline void mover(int &pos,ll &atk,ll &tim){
	while(tim>=0){
		if(a[pos]>atk){
			ll dist=x[pos]-x[pos-1];	
			if(pos-1<1){
			    tim=-1;
			    return;
			}
			if(dist>tim){
				tim=-1;
				return;
			}
		    pos--;
		    tim-=dist;
			return;
		}
		if(a[pos]!=0)failed=1;
		atk+=a[pos];
		a[pos]=0;
		ll dist=x[pos+1]-x[pos];
		if(pos+1>n){
		    tim=-1;
		    return;
		}
		if(dist>tim){
			tim=-1;
			return;
		}
		tim-=dist;
		pos++; 
	} 
}
inline void movel(int &pos,ll &atk,ll &tim){
	while(tim>=0){
		if(a[pos]>atk){
			ll dist=x[pos+1]-x[pos];	
			if(pos+1>n){
			    tim=-1;
			    return;
			}
			if(dist>tim){
				tim=-1;
				return;
			}
		    pos++;
		    tim-=dist;
			return;
		}
		if(a[pos]!=0)failed=1;
		ll dist=x[pos]-x[pos-1];	
		atk+=a[pos];
		a[pos]=0;
		if(pos-1<1){
		    tim=-1;
		    return;
		}
		if(dist>tim){
			tim=-1;
			return;
		}
		tim-=dist;
		pos--; 
	}
}

void solve(){
	n=read(),q=read();
	for(int i=1;i<=n;i++) a[i]=read(),B[i]=a[i];
	for(int i=1;i<=n;i++) x[i]=read();
//	int nb=unique(b+1,b+n+1)-b-1;
//	for(int i=1;i<=nb;i++){
//		int p=lower_bound(b+1,b+n+1,x[i])-b;
//		na[p]=a[i];
//		cout<<p<<endl;
//		cout<<na[p]<<" ";
//	}
//	build(1,1,n);
	while(q--){
		ll b,y,h;
		b=read(),y=read(),h=read();
//		cout<<h<<endl;
		for(int i=1;i<=n;i++) a[i]=B[i];
		int l=1,r=n,dist=0,pos=0;
		while(l<=r){
			int mid=l+r>>1;
//			cout<<l<<" "<<r<<endl;
			if(x[mid]>y){
				dist=x[mid];
				pos=mid;
				r=mid-1;
			}else l=mid+1;
		}
		if(!pos){
			printf("%lld ",b);
			continue;
		}
		dist=dist-y;
//		cout<<dist<<endl;
		if(dist>h){
			printf("%lld ",b);
			continue;
		}
		h-=dist;
//		cout<<h<<endl;
		while(1){
			failed=0;
			mover(pos,b,h);
			if(h<0){
				printf("%lld ",b);
				break;
			}
			movel(pos,b,h);
			if(h<0){
				printf("%lld ",b);
				break;
			}
			if(!failed){
				printf("%lld ",b);
				break;
			}
		}
	}
    putchar('\n');	
}

int main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
//    cout<<read()<<endl; 
	C=read(),T=read();
	while(T--) solve();
	return 0;
} 
