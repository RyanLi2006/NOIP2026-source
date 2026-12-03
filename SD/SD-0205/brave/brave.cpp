#include<bits/stdc++.h>
#define int long long
using namespace std; 
int read(){
	int res=0,f=1;char c=getchar();
	while(c<'0'||c>'9'){
		if(c=='-')f=-1;
		c=getchar();
	}
	while(c>='0'&&c<='9'){
		res=(res<<1)+(res<<3)+(c^48);
		c=getchar();
	}
	return res*f;
}
void print(int x){
	if(x<0){
		putchar('-');
		x=-x;
	}
	if(x>9)print(x/10);
	putchar((x%10)^48);
}
const int N=5e5+666;
int a[N],pos[N],pre[N];
struct node{
	int l,r;
	int maxxr,maxxl;
}tr[N<<2];
void pushup(int x){
	tr[x].maxxl=max(tr[x<<1].maxxl,tr[x<<1|1].maxxl);
	tr[x].maxxr=max(tr[x<<1].maxxr,tr[x<<1|1].maxxr);
}
void build(int x,int l,int r){
	tr[x].l=l;tr[x].r=r;
	if(l==r){
		tr[x].maxxl=a[l]+pre[l];
		tr[x].maxxr=a[r]-pre[r-1];
//		cerr<<x<<":"<<tr[x].maxxl<<","<<tr[x].maxxr<<"\n";
		return;
	}
	int mid=(l+r)>>1;
	build(x<<1,l,mid);
	build(x<<1|1,mid+1,r);
	pushup(x);
}
int qpre(int x,int r,int val){
	if(tr[x].maxxl<=val)return -1;
	if(tr[x].l>r)return -1;
	if(tr[x].l==tr[x].r)return tr[x].l;
	int res=-1;
	if(tr[x<<1|1].l<=r){
		res=qpre(x<<1|1,r,val);
		if(res!=-1)return res;
	}
	res=qpre(x<<1,r,val);
	return res;
}
int qsuf(int x,int l,int val){
	if(tr[x].maxxr<=val)return -1;
	if(tr[x].r<l)return -1;
	if(tr[x].l==tr[x].r)return tr[x].l;
	int res=-1;
	if(tr[x<<1].r>=l){
		res=qsuf(x<<1,l,val);
		if(res!=-1)return res;
	}
	res=qsuf(x<<1|1,l,val);
	return res;
}
int sum(int l,int r){
	if(l==0||l>r)return 0;
	return pre[r]-pre[l-1];
}
int n,q;
//int db;
void solve(){
//	db++;
	memset(pre,0,sizeof(int)*(n+5));
	memset(a,0,sizeof(int)*(n+5));
	n=read();q=read();
//	if(db==422){
//		cerr<<n<<" "<<q<<"\n";
//	}
	pre[0]=0;
	for(int i=1;i<=n;++i){
		a[i]=read();
//		if(db==422){
//			cerr<<a[i]<<" ";
//		}
		pre[i]=pre[i-1]+a[i];
	}
//	if(db==422){
//		cerr<<'\n';
//	} 
	for(int i=1;i<=n;++i){
		pos[i]=read();
//		if(db==422){
//			cerr<<pos[i]<<" ";
//		}
	}
//	if(db==422){
//		cerr<<"\n";
//	}
	build(1,1,n);
	while(q--){
		int b,y,r,dir=1,L=0,R=0;
		b=read();y=read();r=read();
//		if(db==422){
//			cerr<<b<<" "<<y<<" "<<r<<"\n";
//		}
		if(y>pos[n]){
//			cerr<<"RRR";
			print(b);putchar(' ');
//			cerr<<"EEE\n";
			continue;
		}
		int test=lower_bound(pos+1,pos+1+n,y)-pos;
//		cerr<<y<<"?()";
//		for(int i=1;i<=n;++i){
//			cerr<<pos[i]<<"?";
//		}
//		cerr<<"test:"<<test<<"\n";
		if(pos[test]>y+r){
			r=0;
		}else{
			r-=pos[test]-y;
			y=test;
			R=y-1;L=y;
			if(a[y]<=b){
				L=R=y;
			}else{
				dir=-1;
			}
		}
//		int debug=0;
		while(r){
//			debug++;
//			cerr<<"Round "<<debug<<":"<<L<<"~"<<R<<","<<y<<"==>"<<dir<<"_";
//			if(debug>50){
//				cerr<<"?Wrong\n";
//				exit(0);
//			}
			if(b+sum(L,R)<min(a[L-1],a[R+1])){
//				cerr<<"***\n";
				break;
			}
			if(dir==1){
				//to the right
				//qsuf
				int p=qsuf(1,R+1,b-pre[L-1]);
//				cerr<<p<<"\n";
				if(p==-1){
					if(pos[n]-pos[y]<=r){
						R=n;
						break;
					}else{
						p=n;
					}
				}
//				assert(p>R);
				if(pos[p]-pos[y]>r){
					p=pos[y]+r;
					p=upper_bound(pos+1,pos+1+n,p)-pos-1;
					R=max(R,p);
					r=0;
					break;
				}
				else{
					R=max(R,p-1);
					r-=pos[p]-pos[y];
					y=p;
					dir=-1;
				}
			}else{
				//to the left
				//qpre
				int p=qpre(1,L-1,b+pre[R]);
//				cerr<<p<<"\n";
//				cerr<<b+pre[R]<<"-_-\n";
				if(p==-1){
					if(pos[y]-pos[1]<=r){
						L=1;
						break;
					}else{
						p=1;
					}
				}
//				assert(p<L);
				if(pos[y]-pos[p]>r){
					p=pos[y]-r;
					p=lower_bound(pos+1,pos+1+n,p)-pos;
					L=min(L,p);
					r=0;
					break;
				}else{
					L=min(L,p+1);
					r-=pos[y]-pos[p];
					y=p;
					dir=1;
				}
			}
		}
//		cerr<<"RRR";
		print(b+sum(L,R));putchar(' ');
//		cerr<<"EEE\n";
	}
	putchar('\n');
	return;
}
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	int T=read();T=read();
	while(T--)solve();
	return 0;
} 
/*
1 1
6 1
2 2 8 8 2 1
-6 -4 -2 0 2 4
3 -5 4
*/
/*
1 1
6 1
2 2 8 8 2 1
-6 -4 -2 0 2 4
3 -5 4
*/
