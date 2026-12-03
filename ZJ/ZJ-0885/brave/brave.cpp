#include<bits/stdc++.h>
#define N 600009
#define ll long long
using namespace std;
int n,q;
ll a[N],fx[N];
ll read(){
	ll sg=1,w=0;
	char ch=getchar();
	while(!isdigit(ch)){
		if(ch=='-')sg=-sg;
		ch=getchar();
	}
	while(isdigit(ch)){
		w=w*10+ch-'0';
		ch=getchar();
	}
	return w*sg;
}
int bs(int x){
	if(x<fx[1])return 0;
	int l=1,r=n,ans=1;
	while(l<=r){
		int mi=(l+r)/2;
		if(fx[mi]<x)ans=mi,l=mi+1;
		else r=mi-1;
	}
	return ans;
}
int bsr(ll t,int lx,ll y){
	if(fx[n]-y<=t)return n;
	int l=lx,r=n,ans=lx;
	while(l<=r){
		int mi=(l+r)/2;
		if(fx[mi]-y<=t)ans=mi,l=mi+1;
		else r=mi-1;
	}
	return ans;
}
int bsl(ll t,int rx,ll y){
	if(y-fx[1]<=t)return 1;
	int l=1,r=rx,ans=rx;
	while(l<=r){
		int mi=(l+r)/2;
		if(y-fx[mi]<=t)ans=mi,r=mi-1;
		else l=mi+1;
	}
	return ans;
}
int bd[2];
void leave(){
	for(int i=1;i<=n;i++)a[i]=fx[i]=0;
}
ll mxl[N],mxr[N],sum[N];
void prepb(){
	for(int i=1;i<=n;i++)mxl[i]=max(mxl[i-1],a[i]);
	for(int i=n;i>=1;i--)mxr[i]=max(mxr[i+1],a[i]);
	for(int i=1;i<=n;i++)sum[i]=sum[i-1]+a[i];
}
void leb(){
	for(int i=1;i<=n;i++)mxl[i]=mxr[i]=sum[i]=0;
}
void ds1(ll b,ll y,ll r){
	int cd=0;
	while(1){
		if(cd==0&&r>0){
			if(bd[0]==n+1){
				r=0;break;
			}
			else if(fx[bd[0]]-y>r){
				r=0;break;
			}
			if(b>=mxr[bd[0]]){
				int lm=bsr(r,bd[0]-1,y);
				//cout<<b<<" "<<y<<" "<<r<<' '<<cd<<' '<<lm<<' '<<bd[0]<<' '<<bd[1]<<'\n';
				if(lm>=bd[0])b+=(sum[lm]-sum[bd[0]-1]);
				r=0;
				break;
			}
			if(a[bd[0]]<=b){
				b+=a[bd[0]];
				r-=(fx[bd[0]]-y);
				y=fx[bd[0]];
				bd[0]++;
			}
			else if(a[bd[0]]>b){
				r-=(fx[bd[0]]-y);
				y=fx[bd[0]];
				cd=1;
			}
		}
		//cout<<b<<' '<<y<<' '<<r<<' '<<cd<<'\n';
		if(cd==1&&r>0){
			if(bd[1]==0){
				r=0;break;
			}
			else if(y-fx[bd[1]]>r){
				r=0;break;
			}
			if(b>=mxl[bd[1]]){
				int lm=bsl(r,bd[1]+1,y);
				//cout<<b<<" "<<y<<" "<<r<<' '<<cd<<' '<<lm<<' '<<bd[0]<<' '<<bd[1]<<'\n';
				if(lm<=bd[1])b+=(sum[bd[1]]-sum[lm-1]);
				r=0;
				break;
			}
			if(a[bd[1]]<=b){
				b+=a[bd[1]];
				r-=(y-fx[bd[1]]);
				y=fx[bd[1]];
				bd[1]--;
			}
			else if(a[bd[1]]>b){
				r-=(y-fx[bd[1]]);
				y=fx[bd[1]];
				cd=0;
			}
		}
		//cout<<b<<' '<<y<<' '<<r<<' '<<cd<<'\n';
		if(r==0)break;
		if(b<a[bd[0]]&&b<a[bd[1]])break;
	}
	cout<<b;
}
struct que{
	int b,y,id;
	ll r;
	ll ans;
}f[N];
bool cmp(que x,que y){
	return x.b<y.b;
}
bool cmp2(que x,que y){
	return x.id<y.id;
}
void work3(){
	for(int i=1;i<=q;i++){
		f[i].b=read(),f[i].y=read(),f[i].r=read();
		f[i].id=i,f[i].ans=0;
	}
	//cerr<<f[9].b<<' '<<f[9].y<<' '<<f[9].r<<'\n';
	//for(int i=1;i<=100;i++)cerr<<fx[i]<<' ';
	
	//cerr<<'\n';
	//for(int i=1;i<=100;i++)cerr<<sum[i]<<' ';
	
	//cerr<<'\n';
	sort(f+1,f+q+1,cmp);
	int ptr=0;
	a[n+1]=1e18;
	for(int i=1;i<=q;i++){
		while(f[i].b+sum[ptr]>=a[ptr+1]){
			//cout<<f[i].b<<' '<<sum[ptr]<<' '<<sum[ptr+1]<<'\n';
			ptr++;
		}
		int fg=bsr(f[i].r,0,f[i].y);
		//cout<<fg<<' '<<ptr<<'\n';
		f[i].ans=f[i].b+sum[min(fg,ptr)];
	}
	sort(f+1,f+q+1,cmp2);
	for(int i=1;i<=q;i++)cout<<f[i].ans<<' ';
	cout<<'\n';
}
void work(int cll){
	n=read(),q=read();
	for(int i=1;i<=n;i++)a[i]=read();
	for(int i=1;i<=n;i++)fx[i]=read();
	prepb();
	fx[0]=-1e18,fx[n+1]=1e18;
	if((15<=cll&&cll<=17)){
		work3();
		
	leave();
	leb();
		return;
	}
	while(q--){
		ll b,y,r;
		b=read(),y=read(),r=read();
		int st=bs(y);
		bd[0]=st+1,bd[1]=st;
		ds1(b,y,r);
		if(q!=0)cout<<' ';
	}
	cout<<'\n';
	leave();
	leb();
}
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	int cll,t;
	cin>>cll>>t;
	for(int ij=1;ij<=t;ij++){
		//cout<<ij<<'\n';
		work(cll);
	}
	return 0;
}
