#include<bits/stdc++.h>
#define ll long long
#define endl '\n'
#define pr(x) pair<x,x>
#define up(i,j,k,l) for(int i=j;i<=k;i+=l)
#define down(i,j,k,l) for(int i=j;i>=k;i-=l)
using namespace std;
const int N=5e4+10;
int n,q;
ll a[N],x[N]; 
struct BAD{
	int w;
	ll val;
};
struct segt1{
	struct tree{
		int l,r;
		ll sum;
		BAD mn;
		int tag;
	};
	tree tr[N<<2];
	#define uls (u*2)
	#define urs (u*2+1)
	void pushup(int u)
	{
		if(tr[uls].mn.val<tr[uls].sum+tr[urs].mn.val){
			tr[u].mn=tr[uls].mn;
		}
		else{
			tr[u].mn={tr[urs].mn.w,tr[uls].sum+tr[urs].mn.val};
		}
		tr[u].sum=tr[uls].sum+tr[urs].sum;
		return;
	}
	void pushtag(int u)
	{
		tr[u].sum=0;
		tr[u].mn={0,0};
		return;
	}
	void pushdown(int u)
	{
		if(tr[u].tag){
			pushtag(uls);
			pushtag(urs);
			tr[u].tag=0;
		}
		return;
	}
	void build(int u,int l,int r)
	{
		tr[u].l=l;
		tr[u].r=r;
		if(l==r){
			tr[u].sum=a[l];
			tr[u].mn={l,-a[l]};
			return;
		}
		int mid=(l+r)>>1;
		build(uls,l,mid);
		build(urs,mid+1,r);
		pushup(u);
		return;	
	}
	void del(int u,int l,int r)
	{
		if(l>r){
			return;
		}
		//cout<<"TTT"<<u<<endl;
		if(l<=tr[u].l && tr[u].r<=r){
			pushtag(u);
			return;
		}
		pushdown(u);
		int mid=(tr[u].l+tr[u].r)>>1;
		if(l<=mid){
			del(uls,l,r);
		}
		if(r>mid){
			del(urs,l,r);
		}
		pushup(u);
		return;
	}
	void collect(int u,int l,int r,vector<int> &tmp)
	{
		if(l<=tr[u].l && tr[u].r<=r){
			tmp.push_back(u);
			return;
		}
		pushdown(u);
		int mid=(tr[u].l+tr[u].r)>>1;
		if(l<=mid){
			collect(uls,l,r,tmp);
		}
		if(r>mid){
			collect(urs,l,r,tmp);
		}
		pushup(u);
		return;
	}
	int query(int l,int r,ll b)
	{
		if(l>r){
			return -1;
		}
		vector<int> tmp;
		collect(1,l,r,tmp);
		//cout<<"collectfinish"<<endl;
		for(auto u:tmp){
			//cout<<"FW"<<u<<endl;
			//cout<<b<<' '<<tr[u].l<<' '<<tr[u].r<<' '<<tr[u].mn.w<<' '<<tr[u].mn.val<<endl;
			if(b+tr[u].mn.val<0){
				//cout<<"RETURN"<<endl;
				return tr[u].mn.w;
			}
			b+=tr[u].sum;
		}
		//cout<<"RE"<<endl;
		return -1;
	}
	ll gtsum(int u,int l,int r)
	{
		if(l>r){
			return 0;
		}
		if(l<=tr[u].l && tr[u].r<=r){
			return tr[u].sum;
		}
		pushdown(u);
		int mid=(tr[u].l+tr[u].r)>>1;
		ll res=0;
		if(l<=mid){
			res+=gtsum(uls,l,r);
		}
		if(r>mid){
			res+=gtsum(urs,l,r);
		}
		return res;
	}
};
segt1 segz;
struct segt2{
	struct tree{
		int l,r;
		ll sum;
		BAD mn;
		int tag;
	};
	tree tr[N<<2];
	#define uls (u*2)
	#define urs (u*2+1)
	void pushup(int u)
	{
		if(tr[urs].mn.val<tr[urs].sum+tr[uls].mn.val){
			tr[u].mn=tr[urs].mn;
		}
		else{
			tr[u].mn={tr[uls].mn.w,tr[urs].sum+tr[uls].mn.val};
		}
		tr[u].sum=tr[uls].sum+tr[urs].sum;
		return;
	}
	void pushtag(int u)
	{
		tr[u].sum=0;
		tr[u].mn={0,0};
		return;
	}
	void pushdown(int u)
	{
		if(tr[u].tag){
			pushtag(uls);
			pushtag(urs);
			tr[u].tag=0;
		}
		return;
	}
	void build(int u,int l,int r)
	{
		tr[u].l=l;
		tr[u].r=r;
		if(l==r){
			tr[u].sum=a[l];
			tr[u].mn={l,-a[l]};
			return;
		}
		int mid=(l+r)>>1;
		build(uls,l,mid);
		build(urs,mid+1,r);
		pushup(u);
		return;	
	}
	void del(int u,int l,int r)
	{
		if(l>r){
			return;
		}
		if(l<=tr[u].l && tr[u].r<=r){
			pushtag(u);
			return;
		}
		pushdown(u);
		int mid=(tr[u].l+tr[u].r)>>1;
		if(l<=mid){
			del(uls,l,r);
		}
		if(r>mid){
			del(urs,l,r);
		}
		pushup(u);
		return;
	}
	void collect(int u,int l,int r,vector<int> &tmp)
	{
		if(l<=tr[u].l && tr[u].r<=r){
			tmp.push_back(u);
			return;
		}
		pushdown(u);
		int mid=(tr[u].l+tr[u].r)>>1;
		if(l<=mid){
			collect(uls,l,r,tmp);
		}
		if(r>mid){
			collect(urs,l,r,tmp);
		}
		return;
	}
	int query(int l,int r,ll b)
	{
		if(l>r){
			return -1;
		}
		vector<int> tmp;
		collect(1,l,r,tmp);
		reverse(tmp.begin(),tmp.end());
		for(auto u:tmp){
			if(b+tr[u].mn.val<0){
				return tr[u].mn.w;
			}
			b+=tr[u].sum;
		}
		return -1;
	}
	ll gtsum(int u,int l,int r)
	{
		if(l>r){
			return 0;
		}
		if(l<=tr[u].l && tr[u].r<=r){
			return tr[u].sum;
		}
		pushdown(u);
		int mid=(tr[u].l+tr[u].r)>>1;
		ll res=0;
		if(l<=mid){
			res+=gtsum(uls,l,r);
		}
		if(r>mid){
			res+=gtsum(urs,l,r);
		}
		return res;
	}
};
segt2 segf;
ll flag;
int znxt(ll &b,int &y,ll &tm)
{
	int l=lower_bound(x+1,x+n+1,y)-x,r=n,mid,res=-1;
	//cout<<"zLR"<<l<<' '<<r<<endl;
	int sl=l;
	while(l<=r){
		mid=(l+r)>>1;
		if(x[mid]-y<=tm){
			res=mid;
			l=mid+1;
		}
		else{
			r=mid-1;
		}
	}
	//cout<<"zFW"<<sl<<' '<<res<<endl;
	int w=segz.query(sl,res,b);
	//cout<<"NXT"<<w<<endl;
	if(w==-1){
		//cout<<"GTSUM"<<endl;
		flag=segz.gtsum(1,sl,res);
	}
	else{
		//cout<<"DEL"<<endl;
		if(x[sl]!=y){
			//cout<<"+++"<<sl<<' '<<w-1<<' '<<segz.gtsum(1,sl,w-1)<<endl;
			b+=segz.gtsum(1,sl,w-1);	
		}
		else{
			//cout<<"+++"<<sl+1<<' '<<w-1<<' '<<segz.gtsum(1,sl+1,w-1)<<endl;
			b+=segz.gtsum(1,sl+1,w-1);			
		}
		segz.del(1,sl,w-1);
		segf.del(1,sl,w-1);
		tm-=x[w]-y;
		y=x[w];
	}
	//cout<<"???"<<endl; 
	return w;
}
int fnxt(ll &b,int &y,ll &tm)
{
	//cout<<"BBB"<<b<<"YYY"<<y<<endl;
	int l=1,r=upper_bound(x+1,x+n+1,y)-x-1,mid,res=n+1;
	//cout<<"fLR"<<l<<' '<<r<<endl;	
	int sr=r;
	while(l<=r){
		mid=(l+r)>>1;
		//cout<<"MID"<<mid<<' '<<l<<' '<<r<<endl;
		if(y-x[mid]<=tm){
			res=mid;
			r=mid-1;
		}
		else{
			l=mid+1;
		}
	}
	//cout<<"fFM"<<res<<' '<<sr<<endl;
	int w=segf.query(res,sr-1,b);
	//cout<<"WWW"<<w<<endl;
	if(w==-1){
		//cout<<"GTSUM"<<res<<' '<<sr-1<<' '<<segf.gtsum(1,res,sr-1)<<endl;
		flag=segf.gtsum(1,res,sr-1);
	}
	else{
		b+=segf.gtsum(1,w+1,sr-1);
		segz.del(1,w+1,sr);
		segf.del(1,w+1,sr);
		tm-=y-x[w];
		y=x[w];
	}
	return w;
}
ll ans;
void solve1()
{
	cin>>n>>q;
	a[1]=1e18;
	x[1]=-1e18;
	a[n+2]=1e18;
	x[n+2]=1e18;
	up(i,2,n+1,1){
		cin>>a[i];
	}
	up(i,2,n+1,1){
		cin>>x[i];
	}
	n+=2;
	ll b,lb,tm;
	ll y,fx,sp;
	bool flag;
	up(i,1,q,1){
		cin>>b>>y>>tm;
		fx=1;
		flag=true;
		up(k,1,n,1){
			lb=b;
			sp=-1;
			if(fx==1){
				up(j,1,n,1){
					if(x[j]>y){
						//cout<<j<<' '<<x[j]<<endl;
						if(x[j]-y>tm){
							//cout<<"OUT"<<endl;
							flag=false;
							break;
						}
						if(b<a[j]){
							sp=j;		
							break;
						}
						b+=a[j];
					}	
				}
				if(flag==false){
					break;
				}
				up(j,1,sp-1,1){
					if(x[j]>y){
						a[j]=0;
					}
				}
				tm-=x[sp]-y;
				fx=-1;
				y=x[sp];
			}
			else{
				down(j,n,1,1){
					if(x[j]<y){
						if(y-x[j]>tm){
							flag=false;
							break;
						}
						if(b<a[j]){
							sp=j;
							break;
						}
						b+=a[j];
					}
				}
				if(flag==false){
					break;
				}
				down(j,n,sp+1,1){
					if(x[j]<y){
						a[j]=0;
					}
				} 
				tm-=y-x[sp]; 
				fx=1;
				y=x[sp];
			}
			//cout<<"SP"<<sp<<' ';
		}
		cout<<b<<' ';
	}
	cout<<endl;
	return;
}
void solve2()
{
	cin>>n>>q;
	up(i,1,n,1){
		cin>>a[i];
	}
	up(i,1,n,1){
		cin>>x[i];
	}
	ll b,tm;
	int y,fx,w,lb;
	up(i,1,q,1){
		segz.build(1,1,n);
		segf.build(1,1,n);
		cin>>b>>y>>tm;
		fx=1;
		while(tm || b==lb){
			//cout<<"TM"<<tm<<endl;
			lb=b;
			if(fx==1){
				w=znxt(b,y,tm);
				if(w==-1){
					break;
				}
				fx=-1;
			}
			else{
				w=fnxt(b,y,tm);
				if(w==-1){
					break;
				}
				fx=1;
			}
		}
		
		cout<<b+flag;
		
		if(i!=q){
			cout<<' ';
		}
		
	}
	cout<<endl;
	return;
}
void solve3()
{
	cin>>n>>q;
	ll sum=0;
	up(i,1,n,1){
		cin>>a[i];
		sum+=a[i];
	}
	up(i,1,n,1){
		cin>>x[i];
	}
	ll b,y,tm;
	up(i,1,q,1){
		cin>>b>>y>>tm;
		cout<<b+sum<<' ';
	}
	cout<<endl;
	return;
}
int main()
{
	ios::sync_with_stdio(false);
	cin.tie(0);
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	int cid,_=1;
	cin>>cid>>_;
	up(i,1,_,1){
		if(cid<=4){
			solve1();
		}
		else if(cid<=15){
			solve2();
		}
		else{
			solve3();
		}
	}
	return 0;
}

