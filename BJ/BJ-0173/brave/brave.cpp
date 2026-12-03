#include<bits/stdc++.h>
#define int long long
#define rep(i,a,b) for(int i=(a);i<=(b);i++)
#define _rep(i,a,b) for(int i=(a);i>=(b);i--)
using namespace std;
const int N=600005;
inline void ckmin(int& x,int y){x=min(x,y);}
inline void ckmax(int& x,int y){x=max(x,y);}
int _,__,n,q,a[N],x[N],s[N],valr[N],vall[N],nxt[N],ans[N];
struct query{
	int b,y,t,l,r,id;
}v[N];
inline int cmp(query p,query q){return p.y<q.y;}
int t1[N<<2],t2[N<<2];
inline void upd1(int k,int l,int r,int x,int v){
	if(l==r) return t1[k]=v,void();
	int mid=(l+r)>>1;
	if(x<=mid) upd1(k<<1,l,mid,x,v);
	else upd1(k<<1|1,mid+1,r,x,v);
	t1[k]=min(t1[k<<1],t1[k<<1|1]);
}
inline void upd2(int k,int l,int r,int x,int v){
	if(l==r) return t2[k]=v,void();
	int mid=(l+r)>>1;
	if(x<=mid) upd2(k<<1,l,mid,x,v);
	else upd2(k<<1|1,mid+1,r,x,v);
	t2[k]=max(t2[k<<1],t2[k<<1|1]);
}
inline int query1(int k,int l,int r,int L,int R){
	if(L>R) return 2e18;
	if(L<=l && r<=R) return t1[k];
	int mid=(l+r)>>1,ans=2e18;
	if(L<=mid) ckmin(ans,query1(k<<1,l,mid,L,R));
	if(mid<R) ckmin(ans,query1(k<<1|1,mid+1,r,L,R));
	return ans;
}
inline int query2(int k,int l,int r,int L,int R){
	if(L>R) return -2e18;
	if(L<=l && r<=R) return t2[k];
	int mid=(l+r)>>1,ans=-2e18;
	if(L<=mid) ckmax(ans,query2(k<<1,l,mid,L,R));
	if(mid<R) ckmax(ans,query2(k<<1|1,mid+1,r,L,R));
	return ans;
}
void genshin(){
	scanf("%lld%lld",&n,&q);
	rep(i,1,n) nxt[i]=2e18;
	map<int,int> mp;
	vector<int> v1,v2;
	rep(i,1,n){
		scanf("%lld",&a[i]),s[i]=s[i-1]+a[i];
		valr[i]=a[i]-s[i-1],vall[i]=a[i]+s[i];
		v1.push_back(valr[i]),v2.push_back(vall[i]);
		if(mp[valr[i]]) nxt[mp[valr[i]]]=i;
		mp[valr[i]]=i;
	}
	sort(v1.begin(),v1.end()),sort(v2.begin(),v2.end());
	v1.erase(unique(v1.begin(),v1.end()),v1.end()),v2.erase(unique(v2.begin(),v2.end()),v2.end());
	int s1=v1.size(),s2=v2.size();
	rep(i,1,n){
		scanf("%lld",&x[i]);
		valr[i]=lower_bound(v1.begin(),v1.end(),valr[i])-v1.begin()+1;
		vall[i]=lower_bound(v2.begin(),v2.end(),vall[i])-v2.begin()+1;
	}
	rep(i,1,q){
		scanf("%lld%lld%lld",&v[i].b,&v[i].y,&v[i].t),v[i].id=i;
		v[i].l=lower_bound(x+1,x+n+1,v[i].y)-x;
		v[i].r=v[i].l-1;
	}
	/*
	if(_==99950){
		printf("%lld %lld\n",n,q);
		rep(i,1,n) printf("%lld ",a[i]);
		printf("\n");
		rep(i,1,n) printf("%lld ",x[i]);
		printf("\n");
		rep(j,1,q)printf("%lld %lld %lld\n",v[j].b,v[j].y,v[j].t);
	}
	*/
	sort(v+1,v+q+1,cmp);
	x[0]=-2e18,x[n+1]=2e18;
	rep(o,1,s1) upd1(1,1,s1,o,2e18);
	rep(o,1,s2) upd2(1,1,s2,o,-2e18);
	_rep(i,n,1) upd1(1,1,s1,valr[i],i);
	int cur=1;
	rep(i,1,q){
		while(cur<=n && v[i].l>cur){
			upd2(1,1,s2,vall[cur],cur);
			upd1(1,1,s1,valr[cur],nxt[cur]);
			//printf("??? %lld %lld\n",cur,valr[cur]);
			cur++;
		}
		int cnt=0,suml=0,sumr=0,stp=v[i].r;
		while(v[i].t>=0){
			//going right
			//printf("0 %lld %lld\n",v[i].l,v[i].r);
			int prer=v[i].r;
			int loc=upper_bound(v1.begin(),v1.end(),v[i].b+suml-s[stp])-v1.begin()+1;
			//printf("LOC %lld\n",loc);
			int nr=query1(1,1,s1,loc,s1),st=(cnt==0?v[i].y:x[v[i].l]);
			//printf("NR %lld\n",x[v[i].r]);
			if(v[i].t<=x[(nr==2e18)?n:nr]-st){
				if(v[i].t<=x[v[i].r]-st) break;
				int pos=upper_bound(x+1,x+n+1,v[i].t+st)-x;
				v[i].r=pos-1;
				//printf("!NR %lld\n",v[i].r);
				if(v[i].r==nr) v[i].r--;
				sumr+=s[v[i].r]-s[prer];
				break;
			}
			if(nr==2e18){
				v[i].r=n;
				sumr+=s[n]-s[prer];
				break;
			}
			v[i].r=nr-1,v[i].t-=x[nr]-st,v[i].t-=x[nr]-x[v[i].r];
			sumr+=s[v[i].r]-s[prer];
			//printf("! %lld\n",x[nr]-x[v[i].r]);
			//printf("1 %lld %lld\n",v[i].l,v[i].r);
			//going left
			if(v[i].l<1){
				v[i].l=1;
				break;
			}
			int prel=v[i].l;
			loc=upper_bound(v2.begin(),v2.end(),v[i].b+sumr+s[stp])-v2.begin()+1;
			//printf("LOC %lld\n",loc);
			int nl=query2(1,1,s2,loc,s2);
			//printf("NL %lld\n",nl);
			if(v[i].t<=x[v[i].r]-x[(nl==-2e18)?1:nl]){
				if(v[i].t<=x[v[i].r]-x[v[i].l]) break;
				int pos=lower_bound(x+1,x+n+1,x[v[i].r]-v[i].t)-x-1;
				v[i].l=pos+1;
				if(v[i].l==nl) v[i].l++;
				suml+=s[prel-1]-s[v[i].l-1];
				break;
			}
			if(nl==-2e18){
				v[i].l=1;
				suml+=s[prel-1];
				break;
			}
			if(v[i].l==nl+1) break;
			v[i].l=nl+1,v[i].t-=x[v[i].r]-x[nl],v[i].t-=x[v[i].l]-x[nl];
			suml+=s[prel-1]-s[v[i].l-1];
			//printf("2 %lld %lld\n",v[i].l,v[i].r);
			cnt++;
		}
		ans[v[i].id]=suml+sumr+v[i].b;
	}
	rep(i,1,q) printf("%lld ",ans[i]);
	printf("\n");
	//note: clear all arrays >w<
	rep(i,1,n<<2) t1[i]=t2[i]=0;
	rep(i,1,n) nxt[i]=2e18;
}
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	scanf("%lld%lld",&__,&_);
	while(_--) genshin();
	return 0;
}
/*
Ba ee ya ee ba ba ee ya ee
Ba ee ya ee yeah
Ba ee ya ee ba ba ee ya ee
Ba ee ya
It's time to light up
We don't care if all the world falls down tonight
We just wanna lose ourselves beyond the sky
Turn it up and let the miracles arrive
We'll live forever, this galaxy glowing so bright

10:53 finished code.
11:54 passed all samples.

brave9 3.1s brave10 5.4s
I don't know how single log /ll
*/
