#include<bits/stdc++.h>
using namespace std;
#define ll long long 
int c,t,n,q;
const ll inf=1e18;
const int nn=5e5+5;
int a[nn];
ll x[nn];
ll sum[nn];
int lgg[nn];
ll st2[nn][21];
ll st1[nn][21];
ll qmx1(int l,int r){
	int len=lgg[r-l+1];
	return max(st1[l][len],st1[r-(1<<len)+1][len]);
}
ll qmx2(int l,int r){
	int len=lgg[r-l+1];
	return max(st2[l][len],st2[r-(1<<len)+1][len]);
}
inline int get1(ll val,int l,int r){
	int res=n+1;
	int lft=l;
	while(l<=r){
		int mid=(l+r)>>1;
		if(qmx1(lft,mid)>val){
			res=mid;
			r=mid-1;
		}
		else l=mid+1;
	}
	return res;
}
inline int get2(ll val,int l,int r){
	int res=0;
	int rit=r;
	while(l<=r){
		int mid=(l+r)>>1;
		if(qmx2(mid,rit)>val){
			res=mid;
			l=mid+1;
		}
		else r=mid-1;
	}
	return res;
}
inline ll readll(){
	long long tmp=0;
	int f=1;
	char c=getchar_unlocked();
	while(c<'0'||c>'9'){
		if(c=='-') f=-1;
		c=getchar_unlocked();
	}
	while(c>='0'&&c<='9'){
		tmp=tmp*10+(c-'0');
		c=getchar_unlocked();
	}
	return tmp*f;
}
inline int read(){
	int tmp=0,f=1;
	char c=getchar_unlocked();
	while(c<'0'||c>'9'){
		if(c=='-') f=-1;
		c=getchar_unlocked();
	}
	while(c>='0'&&c<='9'){
		tmp=tmp*10+(c-'0');
		c=getchar_unlocked();
	}
	return tmp*f;
}
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	c=read(),t=read();
	for(int i=2;i<nn;i++){
		lgg[i]=lgg[i>>1]+1;
	}
	while(t--){
		n=read(),q=read();
		// if(ooo==99989){
		// 	cerr<<n<<" "<<q<<endl;
		// }
		for(int i=1;i<=n;i++){
			a[i]=read();
			// if(ooo==99989) cerr<<a[i]<<" ";
		}
		// if(ooo==99989)cerr<<endl;
		for(int i=1;i<=n;i++){
			x[i]=readll();
			// if(ooo==99989)cerr<<x[i]<<" ";
			sum[i]=sum[i-1]+a[i];
			st1[i][0]=1ll*a[i]-sum[i-1];
			st2[i][0]=1ll*a[i]+sum[i];
			// cout<<st1[i][0]<<' ';
		}
		// if(ooo==99989)cerr<<endl;
		// cout<<endl;
		x[0]=-inf;
		x[n+1]=inf;
		for(int w=1;w<=20;w++){
			for(int i=1;i+(1<<w)-1<=n;i++){
				st1[i][w]=max(st1[i][w-1],st1[i+(1<<(w-1))][w-1]);
				st2[i][w]=max(st2[i][w-1],st2[i+(1<<(w-1))][w-1]);
			}
		}
		// int sl=0;
		while(q--){
			int y,opt=0,cnt=0;
			ll b,tm;
			b=readll(),y=read(),tm=readll();
			// cin>>b>>y>>tm;//if(ooo==99989) cerr<<b<<" "<<y<<" "<<tm<<endl;
			int pos=lower_bound(x+1,x+n+1,y)-x;
			int l=pos,r=pos-1;
			while(1){
				cnt++;
				// sl++;
				// cerr<<l<<" "<<r<<" "<<opt<<endl;
				if(tm<=0) break;
				if(opt==0){
					//[r+1,n]
					if(r==n) break;
					int rrr=n;
					if(st1[r+1][0]>b-sum[r]){
						rrr=r+1;
					}
					else if(r+2<=n&&st1[r+2][0]>b-sum[r]){
						rrr=r+2;
					}
					else if(r+3<=n&&st1[r+3][0]>b-sum[r]){
						rrr=r+3;
					}
					int wz=get1(b-sum[r],r+1,rrr);
					// cout<<wz<<" "<<r+1<<" "<<cnt<<endl;
					// cout<<wz<<" "<<b-sum[r]<<" "<<qmx1(r+1,r+1)<<" "<<a[r+1]<<" "<<sum[r]<<endl;
					if(wz==r+1){
						if(cnt==1){
							tm-=(x[r+1]-y);
							y=x[r+1];
							opt^=1;
							continue;
						}
						else break;
					}
					if(tm>=(x[wz]-y)){
						tm-=(x[wz]-y);
						y=x[wz];
						opt^=1;
						b+=sum[wz-1]-sum[r];
						r=wz-1;
					}
					else{
						wz=upper_bound(x+r+1,x+n+1,tm+y)-x-1;
						b+=sum[wz]-sum[r];
						break;
					}
				}
				else{
					if(l==1) break;
					int lll=1;
					if(st2[l-1][0]>b+sum[l-1]){
						lll=l-1;
					}
					else if(l-2>=1&&st2[l-2][0]>b+sum[l-1]){
						lll=l-2;
					}
					else if(l-3>=1&&st2[l-3][0]>b+sum[l-1]){
						lll=l-3;
					}
					int wz=get2(b+sum[l-1],lll,l-1);
					// cerr<<wz<<" "<<l-1<<endl;
					if(wz==l-1){
						break;
					}
					if(tm>=(y-x[wz])){
						tm-=(y-x[wz]);
						y=x[wz];
						opt^=1;
						b+=sum[l-1]-sum[wz];
						l=wz+1;
						// cerr<<"???"<<sum[l-1]-sum[wz]<<endl;
					}
					else{
						wz=lower_bound(x+1,x+l,y-tm)-x;
						b+=sum[l-1]-sum[wz-1];
						break;
					}
				}
			}
			printf("%lld ",b);
			// cout<<b<<" ";
		}
		printf("\n");
		// cerr<<sl<<endl;
		// cout<<"\n";
	}
	return 0;
}