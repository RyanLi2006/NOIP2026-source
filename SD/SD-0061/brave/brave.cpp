#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=5e5+10;
int koyuki,T,a[N],fsum[N],ssum[N],p[N],n,q;
int calc(int lbod,int rbod){
	if(lbod>rbod)return 0;
	lbod=(lower_bound(p+1,p+n+1,lbod)-p-1);
	rbod=min(upper_bound(p+1,p+n+1,rbod)-p-1,n);
	return fsum[rbod]-fsum[lbod];
}
struct SEGTREE{
	int tr[N<<2],id;
	void build(int l,int r,int x){
		if(l==r){
			if(id==1)tr[x]=a[l]-fsum[max(l-1,0ll)];
			else tr[x]=a[l]-ssum[l+1];
			return;
		}int mid=(l+r)>>1;
		build(l,mid,x<<1);build(mid+1,r,x<<1|1);
		tr[x]=max(tr[x<<1],tr[x<<1|1]);
	}
	int find1(int l,int r,int x,int L,int R,int val){
		if(l>R||r<L)return -1; 
		if(tr[x]<=val)return -1;
		if(l==r)return l;
		int mid=(l+r)>>1,res=find1(l,mid,x<<1,L,R,val);
		if(res!=-1)return res;
		return find1(mid+1,r,x<<1|1,L,R,val); 
	}
	int find2(int l,int r,int x,int L,int R,int val){
		if(l>R||r<L)return -1; 
		if(tr[x]<=val)return -1;
		if(l==r)return l;
		int mid=(l+r)>>1,res=find2(mid+1,r,x<<1|1,L,R,val);
		if(res!=-1)return res;
		return find2(l,mid,x<<1,L,R,val); 
	}
}tr1,tr2; 
void ini(){
	tr1.id=1,tr2.id=2;
	for(int i=0;i<=n+5;i++){
		fsum[i]=ssum[i]=p[i]=a[i]=0;
	}
}
signed main(){
	freopen("brave.in","r",stdin);
 	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);cout.tie(0);
	cin>>koyuki>>T;
	while(T--){
		cin>>n>>q;ini();
		for(int i=1;i<=n;i++)cin>>a[i];a[0]=a[n+1]=1e18;
		for(int i=1;i<=n;i++)cin>>p[i];p[0]=-1e18,p[n+1]=1e18;
		for(int i=1;i<=n;i++)fsum[i]=fsum[i-1]+a[i];
		for(int i=n;i>=1;i--)ssum[i]=ssum[i+1]+a[i];
		tr1.build(0,n+1,1);tr2.build(0,n+1,1);
		while(q--){
			int atk,pos,tim;cin>>atk>>pos>>tim;
			int curl=pos,curr=pos,di=1,con=0;
			int lid=(upper_bound(p+1,p+n+1,pos)-p-1),rid=(lower_bound(p+1,p+n+1,pos)-p);
			for(int all=0;all<=48;all++){
				if(di==1){
					int tmp=rid;
					int rpo=tr1.find1(0,n+1,1,tmp,n+1,atk-fsum[tmp-1]);
					if(rpo==n+1){
						if(curr>curl+tim)break;
						atk+=calc(curr,curl+tim);
						break;
					}else{
						if(p[rpo]-curl>=tim){
							if(curr>curl+tim)break;
							atk+=calc(curr,min(p[rpo]-1,curl+tim));
							break;
						}else{
							atk+=fsum[rpo-1]-fsum[rid-1];tim-=(p[rpo]-curl);
						}
						if(rid!=rpo)con=0;
						else con++; 
						curr=p[rpo];rid=rpo;di=0;
					}
				}else{
					int tmp=lid;
					int lpo=tr2.find2(0,n+1,1,0,tmp,atk-ssum[tmp+1]);
					if(lpo==0){
						if(curl<curr-tim)break;
						atk+=calc(curr-tim,curl);
						break;
					}else{
						if(curr-p[lpo]>=tim){
							if(curl<curr-tim)break;
							atk+=calc(max(p[lpo]+1,curr-tim),curl);
							break;
						}else{
							atk+=(fsum[lid]-fsum[lpo]);tim-=(curr-p[lpo]);
						}
						if(lid!=lpo)con=0;
						else con++;
						curl=p[lpo];lid=lpo;di=1;
					}
				}
				if(con>=4)break;
			}
			cout<<atk;if(q)cout<<" ";
		}cout<<"\n";
	}
	return 0;
}
//NOIP2026 RP+=INF
