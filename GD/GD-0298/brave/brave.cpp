#include<algorithm>
#include<iostream>
#include<cstring>
#include<cstdlib>
#include<cstdio>
#include<string>
using std::cin;using std::cout;
using std::min;using std::max;
using std::string;//using std::cerr;
typedef long long ll;
const int N=5e5+10;
namespace zyh{//´ï±ê¾Í·­±¶ 
	int c,t,n,q;
	ll a[N];int x[N];
	int fnd(int val){
		int l=1,r=n,res=n+1;
		while(l<=r){
			int mid=(l+r)>>1;
			if(val<=x[mid]){
				res=mid;
				r=mid-1;
			}else l=mid+1;
		}
		return res;
	}
	bool vst[N];
	struct pm{
		ll val,lv,rv;
		friend pm operator+(pm aa,pm bb){
			pm res={max(aa.val,bb.val-(bb.rv-aa.rv)),min(aa.lv,bb.rv),max(aa.lv,bb.rv)};
			return res;
		}
	};
	struct node{
		int l,r;
		pm mn;
	}tree[N<<2];
	void push_up1(int pos){tree[pos].mn=tree[pos<<1].mn+tree[pos<<1|1].mn;};
	void build1(int pos,int lft,int rgt){
		tree[pos].l=lft,tree[pos].r=rgt;
		if(lft==rgt){
			tree[pos].mn={a[rgt]-a[lft-1],a[lft],a[rgt]};
			return;
		} 
		int mid=(lft+rgt)>>1;
		build1(pos<<1,lft,mid),build1(pos<<1|1,mid+1,rgt);
		push_up1(pos);
	}
	pm ask1(int pos,int lft,int rgt){
		if(lft<=tree[pos].l&&tree[pos].r<=rgt) return tree[pos].mn;
		if(tree[pos<<1].r<lft) return ask1(pos<<1|1,lft,rgt);
		else if(rgt<=tree[pos<<1].r) return ask1(pos<<1,lft,rgt);
		else return ask1(pos<<1,lft,rgt)+ask1(pos<<1|1,lft,rgt);
	}
	void push_up2(int pos){tree[pos].mn=tree[pos<<1|1].mn+tree[pos<<1].mn;};
	void build2(int pos,int lft,int rgt){
		tree[pos].l=lft,tree[pos].r=rgt;
		if(lft==rgt){
			tree[pos].mn={a[rgt]-a[lft-1],a[lft],a[rgt]};
			return;
		} 
		int mid=(lft+rgt)>>1;
		build2(pos<<1,lft,mid),build1(pos<<1|1,mid+1,rgt);
		push_up2(pos);
	}	
	pm ask2(int pos,int lft,int rgt){
		if(lft<=tree[pos].l&&tree[pos].r<=rgt) return tree[pos].mn;
		if(tree[pos<<1].r<lft) return ask2(pos<<1|1,lft,rgt);
		else if(rgt<=tree[pos<<1].r) return ask2(pos<<1,lft,rgt);
		else return ask1(pos<<1|1,lft,rgt)+ask1(pos<<1,lft,rgt);
	}
	ll llim[N][19],rlim[N][19];
	void work(){
		cin>>n>>q;
		for(int i=1;i<=n;i++) cin>>a[i];
		for(int i=1;i<=n;i++) cin>>x[i];
		if(c<=2||(4<=c&&c<=6)){//A O(nr)
			//cout<<"A\n";
			while(q--){
				ll b;
				int y,r,xld=n+1,xm=1;
				cin>>b>>y>>r;
				for(int i=1;i<=n;i++){
					if(y<=x[i]){
						xld=i;
						break;
					}
				}
				for(int i=1;i<=n;i++) vst[i]=0;
				while(r>=0&&xld>0&&xld<=n){
					if(y==x[xld]){
						if(!vst[xld]){
							if(a[xld]<=b){
								vst[xld]=1;
								b+=a[xld];
							}else xm=-xm;
						}
						xld+=xm;
					}
					y+=xm,r--;
				}
				cout<<b;
				if(q) cout<<' ';
			}
			cout<<'\n';
			return;
		}	
		if(c<=9){//O(nq)
			while(q--){
				ll b,r;int y,tl=n+1,tr=n;
				cin>>b>>y>>r;
				for(int i=1;i<=n;i++){
					if(y<=x[i]){
						tl=i,tr=i-1;
						break;
					}
				}
				bool dir=1;
				bool flag=1;
				//cerr<<"AC\n";
				while(true){
//					cout<<tl<<' '<<tr<<'\n';
					//cerr<<"AC\n";
					if(dir){//right
						if(tr==n||x[tr+1]-y>r) break;
						r-=x[tr+1]-y;
						y=x[tr+1];
						if(a[tr+1]>b){
							if(!flag) break;
							dir=0,flag=0;
						}else{
							flag=1,tr++;
							b+=a[tr];
						}
					}else{//left
						if(tl==1||y-x[tl-1]>r) break;
						r-=y-x[tl-1];
						y=x[tl-1];
						if(a[tl-1]>b){
							if(!flag) break;
							dir=1,flag=0;
						}else{
							flag=1,tl--;
							b+=a[tl];
						}
					}
				}
				cout<<b;
				if(q) cout<<' ';
//				cout<<'\n';
			}
			cout<<'\n';
			return;
		}
		for(int i=1;i<=n;i++) a[i]+=a[i-1];
		build1(1,1,n);
		for(int i=1;i<=n;i++){
			for(int j=0;i+(1<<j)<=n;j++){
				rlim[i][j]=ask1(1,i+1,i+(1<<j)).val;
			}
		}
		build2(1,1,n);
		for(int i=1;i<=n;i++){
			for(int j=0;i>(1<<j);j++){
				llim[i][j]=ask2(1,i-(1<<j),i-1).val;
			}
		}
		while(q--){
			ll b,r;int y,tl,tr;
			cin>>b>>r>>y;
			tl=fnd(y);
			if(tl==n+1){
				cout<<b;
				if(q) cout<<' ';
				continue;
			}
			tr=tl-1;
			bool flag=1;
			while(true){
				int lim;
				int ttl=tl,ttr=tr;
				if(r<=0) break;
				if(flag){
					r-=x[tr]-x[tl-1];
					lim=fnd(y+r);
					for(int j=18;j>=0;j--){
						if(tr+(1<<j)>lim) continue;
						if(rlim[y][j]<=b){
							r-=x[tr+(1<<j)+1]-x[tr];
							b+=a[tr+(1<<j)]-a[tr];
							y+=(1<<j)+1;
						}
					}
					flag=0;
				}else{
					lim=fnd(y-r);
					for(int j=18;j>=0;j--){
						
					}
					flag=1;
				}
				if(r<=0||tr==n+1||tl==0||(ttl==tl&&ttr==tr)) break;
			}
		}
	}
	signed lqr(){
		cin>>c>>t;
//		cout<<"check: "<<c<<'\n';
		while(t--) work();
		return 0;
	}
}
void IO_set(string str){
	string s1=str+".in";
	string s2=str+".out";
	freopen(s1.c_str(),"r",stdin);
	freopen(s2.c_str(),"w",stdout);
	std::ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
}
signed main(){
	IO_set("brave");
	return zyh::lqr();
}
