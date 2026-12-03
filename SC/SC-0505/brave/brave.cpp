#include<bits/stdc++.h>
using namespace std;
#define ls id<<1
#define rs id<<1|1 
const int MAXN=5e5+10;
int c,t,n,q,a[MAXN],x[MAXN];
long long s[MAXN],sm[MAXN],sm2[MAXN];
struct node{
	long long sum,mx;
}T[MAXN<<2],T2[MAXN<<2];
void pushup(int id){
	T[id].sum=T[ls].sum+T[rs].sum;
	T[id].mx=max(T[ls].mx,T[rs].mx);
}
void build(int id,int l,int r){
	T[id].sum=T[id].mx=0;
	if(l==r){
		T[id].mx=s[l];
		T[id].sum=a[l]; 
		return;
	}int mid=l+r>>1;
	build(ls,l,mid);
	build(rs,mid+1,r);
	pushup(id);
}
long long query_max(int id,int l,int r,int x,int y){
	//cout<<l<<' '<<r<<' '<<x<<' '<<y<<'\n';
	if(l>=x&&r<=y){
		return T[id].mx;
	}int mid=l+r>>1;
	long long ans=-1e18;
	if(mid>=x)ans=max(ans,query_max(ls,l,mid,x,y));
	if(mid<y)ans=max(ans,query_max(rs,mid+1,r,x,y));
	return ans;
}
long long query_sum(int id,int l,int r,int x,int y){
	//cout<<l<<' '<<r<<' '<<x<<' '<<y<<'\n';
	if(l>=x&&r<=y){
		return T[id].sum;
	}int mid=l+r>>1;
	long long ans=0;
	if(mid>=x)ans+=query_sum(ls,l,mid,x,y);
	if(mid<y)ans+=query_sum(rs,mid+1,r,x,y);
	return ans;
}
long long Find(int id,int l,int r,int x,int ql){
	if(l==r)return l;
	int mid=l+r>>1;
	if(ql<mid){
		if(T[ls].mx<x){
			return Find(rs,mid+1,r,x,mid+1);
		}else return Find(ls,l,mid,x,ql);
	}else return Find(rs,mid+1,r,x,mid+1);
}
long long Find1(int xx){
	int l=1,r=n,ans=0;
	while(l<=r){
		int mid=l+r>>1;
		if(x[mid]>=xx){
			ans=mid;
			r=mid-1;
		}else l=mid+1;
	}return ans;
}
void pushup2(int id){
	T2[id].sum=T2[ls].sum+T2[rs].sum;
	T2[id].mx=max(T2[ls].mx,T2[rs].mx);
}
void build2(int id,int l,int r){
	T2[id].sum=T2[id].mx=0;
	if(l==r){
		T2[id].mx=s[l];
		T2[id].sum=a[l]; 
		return;
	}int mid=l+r>>1;
	build2(ls,l,mid);
	build2(rs,mid+1,r);
	pushup2(id);
}
long long query_max2(int id,int l,int r,int x,int y){
	cout<<l<<' '<<r<<' '<<x<<' '<<y<<'\n';
	if(l>=x&&r<=y){
		return T2[id].mx;
	}int mid=l+r>>1;
	long long ans=-1e18;
	if(mid>=x)ans=max(ans,query_max2(ls,l,mid,x,y));
	if(mid<y)ans=max(ans,query_max2(rs,mid+1,r,x,y));
	return ans;
}
long long query_sum2(int id,int l,int r,int x,int y){
	if(l>=x&&r<=y){
		return T2[id].sum;
	}int mid=l+r>>1;
	long long ans=0;
	if(mid>=x)ans+=query_sum2(ls,l,mid,x,y);
	if(mid<y)ans+=query_sum2(rs,mid+1,r,x,y);
	return ans;
}
long long Find2(int id,int l,int r,int x,int ql){
	if(l==r)return l;
	int mid=l+r>>1;
	if(ql<mid){
		if(T2[ls].mx<x){
			return Find2(rs,mid+1,r,x,mid+1);
		}else return Find2(ls,l,mid,x,ql);
	}else return Find2(rs,mid+1,r,x,mid+1);
}
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);cin.tie(0);cout.tie(0); 
	cin>>c>>t;
	while(t--){
		cin>>n>>q; 
		s[1]=-1e18;
		for(int i=1;i<=n;i++){
			cin>>a[i];
			sm[i]=sm[i-1]+a[i];
			if(i>1)s[i]=a[i]-a[i-1]-sm[i-1];
		}build(1,1,n);
		//for(int i=1;i<=n;i++)cout<<s[i]<<' ';
		for(int i=n;i;i--){
			sm2[n-i+1]=sm2[n-i]+a[i];
			if(i!=n)s[n-i+1]=a[i]-a[i+1]-sm2[n-i];
		}build2(1,1,n);
		for(int i=1;i<=n;i++){
			cin>>x[i];
			//x[i]+=1e9;
		}
		for(int i=1;i<=q;i++){
			int b,y,r;
			cin>>b>>y>>r;
			//y+=1e9;
			if(y>x[n]){
				cout<<b<<' ';
				continue;
			}
			long long ans=0;
			int p=Find1(y),st=b-sm[p],mxr=Find1(y+r);

			int rx=Find(1,1,n,st,p+1);
			//cout<<p<<' '<<st<<' '<<mxr<<' '<<rx<<' '<<query_max(1,1,n,1,n)<<' ';
			rx=min(rx,mxr); 
			if(rx>p+1){
				ans+=query_sum(1,1,n,p+1,rx);
			}if(rx==n){
				cout<<ans+b<<'!';
				continue;
			}rx=max(rx,p+1); 
			p=n-rx+1,st=b-sm2[n-p],mxr=n-Find1(x[rx]-(r-x[rx]+y));
			rx=Find2(1,1,n,st,p);
			rx=min(rx,mxr);
			//cout<<p<<' '<<rx<<" "<<st<<' '<<mxr<<'\n';
			
			if(n-rx<p){
				ans+=query_sum(1,1,n,n-rx+1,n-p);
			}cout<<ans+b<<" ";
		}cout<<'\n';
	}
}
/*
容易发现，在转向两次后，
勇者会在两个攻击力比他大的怪物间反复横跳，答案就不变了。
因此最多只用计算两次

每次先在[y[j],y[j]+r[j]]区间里找到第一个a[i]-sum[i-1][j]>=y[j]的i；
记s[i]=a[i]-a[i-1]-sum[1][i-1]
考虑线段树 
维护区间a[i]的和以及s[i]的最大值
问题就转化为找到第一个query_max(j+1,i)>=y[j]+sum[1][j]的位置，因为query_max单调不降，在线段树上二分即可 
*/