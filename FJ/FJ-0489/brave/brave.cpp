#include<bits/stdc++.h>
#define int long long
using namespace std;
const int MAXN=5e5+10;
struct node{
	int l,r;
	int mx;
}t1[4*MAXN],t2[4*MAXN];
int cc,T;
int n,q;
int a[MAXN],x[MAXN];
int sum[MAXN];
int pre1[MAXN],pre2[MAXN];//记录a_i-sum_{i-1}和a_i+sum_i
int p,b,c;//攻击力,起点,时间 
void pushup(int root,node *t){
	t[root].mx=max(t[root*2].mx,t[root*2+1].mx);
}
void build(int root,int l,int r,node *t,int *pre){
	t[root].l=l;
	t[root].r=r;
	if(l==r){
		t[root].mx=pre[l];
		return;
	}
	build(root*2,l,(l+r)/2,t,pre);
	build(root*2+1,(l+r)/2+1,r,t,pre);
	pushup(root,t);
}
void clearseg(int root,node *t){
	if(t[root].l==t[root].r){
		t[root].l=t[root].r=t[root].mx=0;
		return;
	}
	t[root].l=t[root].r=t[root].mx=0;
	clearseg(root*2,t);
	clearseg(root*2+1,t);
}
int query1(int root,int l,int r,node *t,int val){//找最后一个>val的
	if(t[root].r<l||t[root].l>r){
		return -1;
	}
	if(t[root].l>=l&&t[root].r<=r){
		if(t[root].l==t[root].r){
			if(t[root].mx>val){
				return t[root].l;
			}else{
				return -1;
			}
		}
		if(t[root*2+1].mx>val){
			return query1(root*2+1,l,r,t,val);
		}if(t[root*2].mx>val){
			return query1(root*2,l,r,t,val);
		}
		return -1;
	}else{
		if(t[root].l==t[root].r){
			return -1;
		}
		int mid=(t[root].l+t[root].r)/2;
		int res1=-1;
		if(l<=mid){
			res1=query1(root*2,l,r,t,val);
		}
		int res2=-1;
		if(r>mid){
			res2=query1(root*2+1,l,r,t,val);
		}
		if(res1==-1&&res2==-1){
			return -1;
		}
		if(res1==-1){
			return res2;
		}
		if(res2==-1){
			return res1;
		}
		return max(res1,res2);
	} 
}
int query2(int root,int l,int r,node *t,int val){//找第一个>val的
//	if(T==0&&q==2){
//		cout<<"bugdeing:"<<root<<" "<<t[root].l<<" "<<t[root].r<<" "<<t[root].mx<<"\n";
//	}
	if(t[root].r<l||t[root].l>r){
		return -1;
	}
	if(t[root].l>=l&&t[root].r<=r){
		if(t[root].l==t[root].r){
			if(t[root].mx>val){
				return t[root].l;
			}else{
				return -1;
			}
		}
		if(t[root*2].mx>val){
			return query2(root*2,l,r,t,val);
		}if(t[root*2+1].mx>val){
			return query2(root*2+1,l,r,t,val);
		}
		return -1;
	}else{
		int mid=(t[root].l+t[root].r)/2;
		int res1=-1;
		if(l<=mid){
			res1=query2(root*2,l,r,t,val);
		}
		int res2=-1;
		if(r>mid){
			res2=query2(root*2+1,l,r,t,val);
		}
		if(res1==-1&&res2==-1){
			return -1;
		}
		if(res1==-1){
			return res2;
		}
		if(res2==-1){
			return res1;
		}
		return min(res1,res2);
	} 
}
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	cin>>cc>>T;
	while(T--){
		cin>>n>>q;
//		cout<<"debuging:";
		for(int i=1;i<=n;i++){
			cin>>a[i];
			sum[i]=sum[i-1]+a[i];
			pre1[i]=a[i]-sum[i-1];
			pre2[i]=a[i]+sum[i];
//			if(T==0){
//				cout<<pre1[i]<<" ";
//			}
		}
//		cout<<"\n";
		build(1,1,n,t1,pre1);
		build(1,1,n,t2,pre2);
		for(int i=1;i<=n;i++){
			cin>>x[i];
		}
		x[n+1]=1e18;
		x[0]=-1e18;
			while(q--){
				cin>>p>>b>>c;//攻击力,起点,时间
				int pos2=upper_bound(x+1,x+1+n+1,b)-x;//upper_bound如果不存在更大返回n+1
				int pos1=pos2-1;
	//			cout<<"where:"<<pos1<<" "<<pos2<<"\n";
				if(T==0&&q==2){
	//				cout<<"\n"<<"debuging:"<<pos2<<" "<<pos1<<"\n";
				}
				if(pos2==n+1){
					cout<<p<<" ";
					continue;
				}else{
					int r=query2(1,pos2,n,t1,p-sum[pos1]);
					if(r==-1){
						r=n+1;
					}
					if(x[r]-b>c){
						int rr=upper_bound(x+pos2,x+r,b+c)-x-1;
	//					cout<<"old r is bad the new is:"<<rr<<"\n";
						cout<<p+sum[rr]-sum[pos1]<<" ";
						continue;
					}
					c-=x[r]-b;
					int l=query1(1,1,pos1,t2,p+sum[r-1]);
	//				cout<<"l:"<<l<<"\n";
					if(l==-1){
						l=0;
					}
					if(x[r]-x[l]>c){
						int Ll=l+1,Rr=pos1,MiD,ll=r;
						while(Ll<=Rr){
							MiD=(Ll+Rr)/2;
							if(x[r]-x[MiD]>c){
								Ll=MiD+1;
							}else{
								ll=MiD;
								Rr=MiD-1; 
							}
						}
						if(!pos1){
							ll=1;
						}
	//					cout<<"old l is bad the new is:"<<ll<<"\n";
						cout<<p+sum[r-1]-sum[ll-1]<<" ";
						continue;
					}
					cout<<p+sum[r-1]-sum[l]<<" "; 
				}
			}
			cout<<"\n";
			clearseg(1,t1);
			clearseg(1,t2);	
	}
	return 0;
} 
