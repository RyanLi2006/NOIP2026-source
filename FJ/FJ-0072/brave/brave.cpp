#include<bits/stdc++.h>
#define pb push_back
using namespace std;

typedef long long ll;
typedef pair<ll,ll> pii;
inline ll read(){char ch=getchar();ll xxx=0,yyy=1;
while(ch<'0'||ch>'9'){if(ch=='-')yyy*=-1;ch=getchar();}
while(ch>='0'&&ch<='9'){xxx=(xxx<<1)+(xxx<<3)+(ch^48);ch=getchar();}
return xxx*yyy;
}void wrt(ll x){
	if(x>=10)wrt(x/10);
	putchar(x%10+'0');
}

const int maxn=500005;

int sub,T;
int n,q;
ll a[maxn],sum[maxn],pos[maxn];
struct node{
	ll y,b,r,id;
}o;
vector<node>qus[maxn];
ll ans[maxn];
ll mx[maxn<<2],tag[maxn<<2];
inline void pu(int xb){mx[xb]=max(mx[xb<<1],mx[xb<<1|1]);}
void pd(int xb){
	if(tag[xb]){
		mx[xb<<1]+=tag[xb];
		mx[xb<<1|1]+=tag[xb];
		tag[xb<<1]+=tag[xb];
		tag[xb<<1|1]+=tag[xb];
		tag[xb]=0;
	}
}
void print(int xb,int l,int r){
	if(l==r)return void();
	int mid=l+r>>1;pd(xb);
	print(xb<<1,l,mid);
	print(xb<<1|1,mid+1,r);
}
void find(int xb,int l,int r,int x){
	if(l==r)return cout<<mx[xb]<<endl,void();
	int mid=l+r>>1;pd(xb);
	if(x<=mid)find(xb<<1,l,mid,x);
	else find(xb<<1|1,mid+1,r,x);
}
void build(int xb,int l,int r){
	tag[xb]=0;
	if(l==r)return mx[xb]=a[l]-sum[l-1],void();
	int mid=l+r>>1;
	build(xb<<1,l,mid);build(xb<<1|1,mid+1,r);
	pu(xb);
}int findl(int xb,int l,int r,int x,int y,ll z){
//		cout<<"findl"<<l<<' '<<r<<' '<<mx[xb]<<' '<<x<<' '<<y<<' '<<z<<endl;
	if(x<=l&&r<=y){
		if(mx[xb]<=z)return l;
		else{
			if(l==r)return y+1;
			int mid=l+r>>1;
			pd(xb);
			if(mx[xb<<1|1]<=z)return min(mid+1,findl(xb<<1,l,mid,x,y,z));
			else return findl(xb<<1|1,mid+1,r,x,y,z);
		}
	}
	int mid=l+r>>1,ret=y+1;
	pd(xb);
	if(y>mid){
		ret=min(ret,findl(xb<<1|1,mid+1,r,x,y,z));
		if(x<=mid){
			if(ret>mid+1)return ret;
			ret=min(ret,findl(xb<<1,l,mid,x,y,z));
		}
	}else if(x<=mid)ret=min(ret,findl(xb<<1,l,mid,x,y,z));
	return ret;
}int findr(int xb,int l,int r,int x,int y,ll z){
//	cout<<"findr"<<l<<' '<<r<<' '<<mx[xb]<<' '<<x<<' '<<y<<' '<<z<<endl;
	if(x<=l&&r<=y){
		if(mx[xb]<=z)return r;
		else{
			if(l==r)return x-1;
			int mid=l+r>>1;
			pd(xb);
			if(mx[xb<<1]<=z)return max(mid,findr(xb<<1|1,mid+1,r,x,y,z));
			else return findr(xb<<1,l,mid,x,y,z);
		}
	}
	int mid=l+r>>1,ret=x-1;
	pd(xb);
	if(x<=mid){
		ret=max(ret,findr(xb<<1,l,mid,x,y,z));
		if(y>mid){
			if(ret<mid)return ret;
			ret=max(ret,findr(xb<<1|1,mid+1,r,x,y,z));
		}
	}else if(y>mid)ret=max(ret,findr(xb<<1|1,mid+1,r,x,y,z));
	return ret;
}void upd(int xb,int l,int r,int x,int y,ll z){
//	if(x==1&&y==50)cout<<"upd"<<l<<' '<<r<<' '<<x<<' '<<y<<' '<<z<<endl;
	if(x<=l&&r<=y)return tag[xb]+=z,mx[xb]+=z,void();
	int mid=l+r>>1;pd(xb);
	if(x<=mid)upd(xb<<1,l,mid,x,y,z);
	if(y>mid)upd(xb<<1|1,mid+1,r,x,y,z);
	pu(xb);
}

void slv(node tmp,int x){
	ll y=tmp.y,b=tmp.b,r=tmp.r,ul=0,ur=0,tim;
	int cl=x+1,cr=x,rt,lf;
	int fl=0;
	while(1){
		fl=0;
		
		if(cr>=n)break;
		rt=findr(1,1,n,x+1,n,b+ul);
		if(rt==cr)fl|=1;
		tim=(rt==x)?0:(pos[rt]-y);
		if(tim>=r){
			rt=upper_bound(pos+1,pos+n+1,y+r)-pos-1;
			if(rt>=cr)ur+=sum[rt]-sum[cr];
			r=0;
			break;
		}
		r-=tim;
		
		if(rt!=x)ur+=sum[rt]-sum[cr];
		cr=rt;
		if(cr>=n)break;
		if(rt!=x)r-=(pos[rt+1]-pos[rt])+(pos[rt+1]-y);
		else r-=2*(pos[x+1]-y);
		if(r<=0)break;
		
//		cout<<r<<endl;
		
		if(cl<=1)break;
		lf=findl(1,1,n,1,x,b+ur);
		if(lf==cl)fl|=2;
		tim=(lf==x+1)?0:(y-pos[lf]);
//		cout<<"LF"<<lf<<endl;
		if(tim>=r){
			lf=lower_bound(pos+1,pos+n+1,y-r)-pos;
			if(cl>=lf)ul+=sum[cl-1]-sum[lf-1];
			r=0;
			break;
		}
		r-=tim;
		if(lf!=x+1)ul+=sum[cl-1]-sum[lf-1];
		cl=lf;
		if(cl<=1)break;
		if(lf!=x+1)r-=(pos[lf]-pos[lf-1])+(y-pos[lf-1]);
		else r-=(y-pos[x])*2;
		if(r<=0)break;
		if(fl==3)break;
	}
	ans[tmp.id]=b+ul+ur; 
//	cout<<tmp.id<<' '<<ul<<' '<<ur<<' '<<cl<<' '<<cr<<endl;
}




int main(){
//	freopen("xxx.txt","r",stdin);
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>sub>>T;int CNT=0;
	while(T--){
		++CNT;
		n=read();q=read();
		for(int i=1;i<=n;i++)a[i]=read(),sum[i]=sum[i-1]+a[i];
		for(int i=1;i<=n;i++)pos[i]=read();
		for(int i=0;i<=n;i++)qus[i].clear();
//		if(CNT==50373){
//			cout<<n<<' '<<q<<endl;
//			for(int i=1;i<=n;i++)cout<<a[i]<<' ';cout<<endl;
//			for(int i=1;i<=n;i++)cout<<pos[i]<<' ';cout<<endl;
//		}
		for(int i=1;i<=q;i++){
			o.b=read();o.y=read();o.r=read();o.id=i;
//			if(CNT==50373){cout<<o.b<<' '<<o.y<<' '<<o.r<<endl;}
			int u=lower_bound(pos+1,pos+n+1,o.y)-pos;
			qus[u-1].pb(o);
		}
//		continue;
		build(1,1,n);
//		for(int i=1;i<=n;i++)cout<<(a[i]-sum[i-1])<<' ';cout<<endl;
//		print(1,1,n);cout<<endl;
		for(node tmp:qus[0])slv(tmp,0);
		for(int i=1;i<=n;i++){
			if(i>1)upd(1,1,n,1,i-1,-a[i]);
			if(i<n)upd(1,1,n,i+1,n,a[i]);
		//	print(1,1,n);//cout<<endl;
			for(node tmp:qus[i])slv(tmp,i);
		}
//		cout<<q<<endl;
		for(int i=1;i<=q;i++){
			wrt(ans[i]);putchar(' ');
		}putchar('\n');
	}
}

//2 3 84 11 8 3
