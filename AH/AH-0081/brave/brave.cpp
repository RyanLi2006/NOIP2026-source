#include<bits/stdc++.h>
#define int long long
#define N 600005
using namespace std;
int read(){
	int F=0,T=0;
	char c=getchar_unlocked();
	while(!(c>='0'&&c<='9')){
		if(c=='-') F=1;
		c=getchar_unlocked();
	}
	while(c>='0'&&c<='9'){
		T*=10;T+=c-'0';
		c=getchar_unlocked();
	}
	return F?-T:T;
}
struct st{
	int x,dm;
}a[N];
int n,q,yy,mx[N],mx1[N],X[N],pre[N];
int upper(int y){
	int l=1,r=n,mid;
	while(l<r){
		mid=(l+r)/2;
		if(a[mid].x<=y) l=mid+1;
		else r=mid;
	}
	return l;
}//first cannot arrive
int lower2(int ii){
	int l=1,r=yy,mid;
	while(l<r){
		mid=(l+r)/2;
		if(mx1[mid]<=ii) l=mid+1;
		else r=mid;
	}
	return l;
}//fisrt cannot fight
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	int c,t;
	cin>>c>>t;
	while(t--){
		cin>>n>>q;
		for(int i=1;i<=n;i++){
			a[i].dm=read();
			mx[i]=a[i].dm-pre[i-1];
			pre[i]=pre[i-1]+a[i].dm;
		}
		yy=0;
		for(int i=1;i<=n;i++){
			if(mx[i]>mx1[yy]){
				yy++;
				mx1[yy]=mx[i];
				X[yy]=i;
			}
		}
		for(int i=1;i<=n;i++){
			a[i].x=read();
		}
		int b,y,r,rr,ll,f=1;
		while(q--){
			f=1;
			b=read();y=read();r=read();
			if(15<=c&&c<=17){
				int Bmx,Dmx;
				if(y+r>=a[n].x) Dmx=pre[n];
				else Dmx=pre[upper(r+y)-1];
				if(b>=mx1[yy]) Bmx=pre[n];
				else Bmx=pre[X[lower2(b)]-1];
				printf("%lld",b+min(Dmx,Bmx));
				if(q!=0) printf(" ");
				continue;
			}
			if(y<a[1].x) ll=0,rr=1;
			else if(y>a[n].x) ll=1,rr=n+1;
			else {rr=upper(y);ll=rr-1;}
			while(1){
				if(ll==0&&f==2) break;
				if(rr==n+1&&f==1) break;
				if(b<a[ll].dm&&b<a[rr].dm) break;
				if(f==1){
					r-=(a[rr].x-y);
					if(r<0)break;
					y=a[rr].x;
					if(b<a[rr].dm) f=2;
					else {b+=a[rr].dm;rr++;f=1;}
				}
				else if(f==2){
					r-=(y-a[ll].x);
					if(r<0)break;
					y=a[ll].x;
					if(b<a[ll].dm) f=1;
					else {b+=a[ll].dm;ll--;f=2;}
				}
			}
			printf("%lld",b);
			if(q!=0) printf(" ");
		}
		printf("\n");
	}
	return 0;
}
