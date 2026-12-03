#include<bits/stdc++.h>
using namespace std;
#define int long long
#define inf (long long)(1e16)
struct tree{
	int maxi=0,mini=inf;
	tree *left=NULL,*right=NULL;
	bool clear=0;
}*null=new tree;
tree *pre[1919810],*nex[1919810];
void pushdown(tree *t){
	if(!t || !t->clear)return;
	if(t->left)t->left->clear=1;
	if(t->right)t->right->clear=1;
	t->maxi=t->clear=0;
	t->mini=inf;
}void add(int i,int v,tree *p,tree *&t,int l=1,int r=inf){
	if(!t)t=new tree;
	if(!p)p=null;
	pushdown(p);
	pushdown(t);
	t->maxi=max(p->maxi,v);
	t->mini=min(p->mini,v);
	if(l==r)return;
	int mid=(l+r)>>1;
	if(i<=mid){
		add(i,v,p->left,t->left,l,mid);
		t->right=p->right;
	}else{
		add(i,v,p->right,t->right,mid+1,r);
		t->left=p->left; 
	}
}
int query_max(int li,int ri,tree *t,int l=1,int r=inf){
	if(!t)return 0;
	pushdown(t);
	if(l>=li && r<=ri){
		return t->maxi;
	}int maxi=0,mid=(l+r)>>1;
	if(li<=mid){
		maxi=max(maxi,query_max(li,ri,t->left,l,mid));
	}if(ri>mid){
		maxi=max(maxi,query_max(li,ri,t->right,mid+1,r));
	}return maxi;
}
int query_min(int li,int ri,tree *t,int l=1,int r=inf){
	if(!t)return inf;
	pushdown(t);
	if(l>=li && r<=ri){
		return t->mini;
	}int mini=inf,mid=(l+r)>>1;
	if(li<=mid){
		mini=min(mini,query_min(li,ri,t->left,l,mid));
	}if(ri>mid){
		mini=min(mini,query_min(li,ri,t->right,mid+1,r));
	}return mini;
}
int c,t,n,q;
int a[514514];
int x[514514];
int sum[514514];
signed main(){
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>c>>t;
	while(t--){
		cin>>n>>q;
		n+=2;
		for(int i=2;i<n;i++){
			cin>>a[i];
		}a[1]=inf;
		a[n]=inf;
		for(int i=2;i<n;i++){
			cin>>x[i];
		}x[1]=-inf;
		x[n]=inf;
		if(nex[n+1])nex[n+1]->clear=1;
		for(int i=1;i<=n;i++){
			if(pre[i])pre[i]->clear=1;
			add(a[i],i,pre[i-1],pre[i]);
		}for(int i=n;i>=1;i--){
			if(nex[i])nex[i]->clear=1;
			add(a[i],i,nex[i+1],nex[i]);
		}for(int i=1;i<=n;i++){
			sum[i]=sum[i-1]+a[i];
		}for(int i=1;i<=q;i++){
			int b,y,r;
			cin>>b>>y>>r;
			int id=lower_bound(x+1,x+n+1,y)-x;
			bool cx=1;
			int L=id,R=id;
			if(r<abs(y-x[id])){
				cout<<b<<" ";
				continue;
			}else{
				r-=abs(y-x[id]);
				y=x[id];
				if(b>=a[id]){
					b+=a[id];
				}else{
					R--;
					cx=0;
				}
			}while(r && (a[L-1]<=b || a[R+1]<=b)){
				if(cx){
					id=min(query_min(b+1,inf,nex[R+1]),n);
					id=upper_bound(x+R+1,x+id,y+r)-x-1;
					if(r<abs(y-x[id]))break;
					r-=abs(y-x[id]);
					b+=sum[id]-sum[R];
					R=id;
					if(r>=abs(x[R]-x[R+1]) && b>=a[R+1]){
						r-=abs(x[R]-x[R+1]);
						b+=a[R+1];
						R++;
						y=x[R];
					}else{
						if(r<abs(x[R]-x[R+1])){
							break;
						}else{
							r-=abs(x[R]-x[R+1]);
							cx=0;
							y=x[R+1];
						}
					}
				}else{
					id=max(query_max(b+1,inf,pre[L-1]),1ll);
					id=lower_bound(x+id+1,x+L,y-r)-x;
					if(r<abs(y-x[id]))break;
					r-=abs(y-x[id]);
					b+=sum[L-1]-sum[id-1];
					L=id;
					if(r>=abs(x[L]-x[L-1]) && b>=a[L-1]){
						r-=abs(x[L]-x[L-1]);
						b+=a[L-1];
						L--;
						y=x[L];
					}else{
						if(r<abs(x[L]-x[L-1])){
							break;
						}else{
							r-=abs(x[L]-x[L-1]);
							cx=1;
							y=x[L-1];
						}
					}
				}
			}cout<<b<<" ";
		}cout<<"\n";
	}
	return 0;
}
