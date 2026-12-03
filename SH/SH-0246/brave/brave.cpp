#include <bits/stdc++.h>
#define int long long
using namespace std;
int a[500010];//atk
int x[500010];//pos
int arr[500010];//
int brr[500010];//
int crr[500010];//
int err[500010];
int L,R,n,q,mid;
struct A{
	int i;
	int b;
	int r;
};
bool cmp(A a,A b){
	return a.b<b.b;
}
A drr[500010];
queue <int> qf;//
queue <int> qb;
int tree[2000010],lazy[2000010];
void pd(int id,int l,int r){
	int mid=(l+r)/2;
	lazy[id*2]+=lazy[id];
	lazy[id*2+1]+=lazy[id];
	lazy[id]=0;
	return;
}
void bd(int id,int l,int r){
	if(l==r){
		tree[id]=drr[l].r;
		return;
	}
	int mid=(l+r)/2;
	bd(id*2,l,mid);
	bd(id*2+1,mid+1,r);
	tree[id]=max(tree[id*2],tree[id*2+1]);
	return;
}
void ud(int id,int cl,int cr,int ul,int ur,int x){
	if(cl>=ul && cr<=ur){
		tree[id]+=x;
		lazy[id]+=x;
		return;
	}
	pd(id,cl,cr);
	int mid=(cl+cr)/2;
	if(mid>=ul)ud(id*2,cl,mid,ul,ur,x);
	if(mid+1<=ur)ud(id*2+1,mid+1,cr,ul,ur,x);
	tree[id]=max(tree[id*2],tree[id*2+1]);
	return;
}
int qy(int id,int cl,int cr,int ul,int ur){
	if(cl>=ul && cr<=ur){
		return tree[id];
	}
	pd(id,cl,cr);
	int mid=(cl+cr)/2,ans=1000000000000;
	if(mid>=ul)ans=max(ans,qy(id*2,cl,mid,ul,ur));
	if(mid+1<=ur)ans=max(ans,qy(id*2+1,mid+1,cr,ul,ur));
	tree[id]=max(tree[id*2],tree[id*2+1]); 
	return ans;
}
void dfs(int l,int r,int dx,int pos,int f,int fail,int lx,int rx){
	if(qy(1,1,n,l,r)<0)return;
	if(fail==2){
		for(int i=l;i<=r;i++){
			err[i]=drr[i].b+dx;
		}
		return;
	}
	L=l,R=r;
	while(L<R){
		mid=(L+R)/2;
		if(a[pos]>drr[mid].b+dx){
			L=mid+1;
		}else{
			R=mid;
		}
	}
	int pos1=pos,pos2=pos;
	pos1+=f;
	pos2-=f;
	if(pos1<1 || pos1>n){
		for(int i=l;i<=r;i++){
			err[i]=drr[mid].b+dx;
		}
		return;
	}
	if(pos2<1 || pos2>n){
		for(int i=l;i<=r;i++){
			err[i]=drr[mid].b+dx;
		}
		return;
	}
	if(lx<=pos1 && rx>=pos1){
		if(f==1){
			pos1=rx+1;
		}else{
			pos1=lx-1;
		}
	}
	if(lx<=pos2 && rx>=pos2){
		if(f==1){
			pos2=rx+1;
		}else{
			pos2=lx-1;
		}
	}
	ud(1,1,n,L,r,-abs(pos1-pos));
	ud(1,1,n,l,L-1,-abs(pos2-pos));
	int LX,RX;
	if(f==1)LX=L;
	else RX=L;
	dfs(L,r,dx+a[pos],pos1,f,0,LX,RX);
	dfs(l,L-1,dx,pos2,-f,fail+1,lx,rx);
	return;
}
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	int C,T;
	cin >> C >> T;
	
	while(T--){
		int b,y,r,f=1,lx,rx,pre,fail=0,L2,R2;
		cin >> n >> q;
		for(int i=1;i<=n;i++){
			cin >> a[i];
			arr[i]=arr[i-1]+a[i]; 
			brr[i]=max(brr[i-1],a[i]-arr[i-1]);
			//cout << brr[i] << ' ';
		}
		crr[n]=n;
		for(int i=n-1;i>=1;i--){
			if(brr[i]==brr[i+1]){
				crr[i]=crr[i+1];
			}else{
				crr[i]=i;
			}
		}
		//cout << endl;
		for(int i=1;i<=n;i++){
			cin >> x[i];
		}
		if(C==18 || C==19){
			for(int i=1;i<=q;i++){
				drr[i].i=i;
				cin >> drr[i].b >> y >> drr[i].r;
			}
			L=1,R=n;
			while(L<R){
				mid=(L+R)/2;
				if(y>x[mid]){
					L=mid+1;
				}else{
					R=mid;
				}
			}
			sort(drr+1,drr+1+n,cmp);
			bd(1,1,n);
			dfs(1,n,0,L,1,0,L,L-1);
			for(int i=1;i<=n;i++){
				cout << err[i] << ' ';
			}
			cout << endl;
			continue;
		} 
		while(q--){
			f=1,fail=0;
			cin >> b >> y >> r;
			if(C==15 || C==16 || C==17){
				L=1,R=n;
				while(L<R){
					mid=(L+R)/2;
					if(b>brr[mid]){
						L=mid+1;
					}else{
						R=mid;
					}
				}
				if(b!=brr[L])L--;
				else L=crr[L];
				if(b<brr[1])L=0;
				if(b>brr[n])L=n;
				L2=1,R2=n;
				while(L2<R2){
					mid=(L2+R2)/2;
					if(y+r>x[mid]){
						L2=mid+1;
					}else{
						R2=mid;
					}
				}
				if(y+r!=x[mid])L2--;
				if(y+r<x[1])L2=0;
				if(y+r>x[n])L2=n;
				cout << b+arr[min(L,L2)] << ' ';
				continue;
			}
			if(y>x[n]){
				cout << b << ' ';
				continue;
			}
			L=1,R=n;
			while(L<R){
				mid=(L+R)/2;
				if(y>x[mid]){
					L=mid+1;
				}else{
					R=mid;
				}
			}
			lx=L;rx=L-1;
			if(C<=12){
				r-=abs(x[L]-y);
				while(r>=0){
					pre=x[L];
					if(a[L]>b){
						f=-f;
						fail++;
						if(fail==2){
							break;
						}
					}else{
						fail=0;
						if((C==3 || C==10 || C==11 || C==12) && b>=30){
							L=1,R=n;
							pre=L;
							while(L<R){
								mid=(L+R)/2;
								if(x[L]+r*f>x[mid]){
									L=mid+1;
								}else{
									R=mid;
								}
							}
							if(f==1 && x[L]!=x[pre]+r*f){
								L--;
							}
							if(x[pre]+r*f<x[1])L=1;
							if(x[pre]+r*f>x[n])L=n;
							if(f==1){
								b+=arr[L]-arr[pre-1];
							}else{
								b+=arr[pre]-arr[L-1];
							}
							break;
						}
						b+=a[L];
						if(f==1)rx=L;
						else lx=L;
					}
					L+=f;
					if(L<1 || L>n){
						break;
					}
					if(lx<=L && rx>=L){
						if(f==1){
							L=rx+1;
						}else{
							L=lx-1;
						}
					}
					r-=abs(pre-x[L]);
				}
				cout << b << ' ';
			}
		}
		cout << endl;
	}
	return 0;
} 
//祥餓匯泣泣。。。。。。。。。。。。。祥餓匯泣泣。。。。。。。。。。。。。。。。。。。。 
