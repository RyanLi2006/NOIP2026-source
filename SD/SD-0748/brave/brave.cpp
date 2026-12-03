#include<bits/stdc++.h>
using namespace std;
long long a[500005],x[500005];
long long pr[500005],sf[5000005];
int n,q;
int to(long long &t,long long &y,int nx,int nt){
	if(t>=abs(y-x[nt])){
		t-=abs(y-x[nt]);
		y=x[nt];
		return nx;
	}else{
		if(y>x[nt]){
			y-=t;
			t=0;
			int now=lower_bound(x+1,x+n+1,y)-x;
			return now;
		}
		y+=t;
		t=0;
		int now=upper_bound(x+1,x+n+1,y)-x-1;
		return now;
	}
}
long long tz[500005][20],tf[500005][20];
int gez(int st,long long &b){
	for(int i=19;i>=0;i--){
		if(st+(1<<i)>n)continue;
		if(b>=tz[st][i]){
			b+=pr[st+(1<<i)]-pr[st];
			st+=(1<<i);
		}
	}
	return st;
}
int gef(int st,long long &b){
	for(int i=19;i>=0;i--){
		if(st-(1<<i)<1)continue;
		if(b>=tf[st][i]){
			b+=pr[st-1]-pr[st-(1<<i)-1];
			st-=(1<<i);
		}
	}
	return st;
}
void work(){
	cin>>n>>q;
	a[n+1]=1e18;
	a[0]=1e18;
	for(int i=1;i<=n;i++){
		cin>>a[i];
		pr[i]=pr[i-1]+a[i];
	}
	for(int i=0;i<=n;i++)tz[i][0]=a[i+1];
	for(int i=1;i<=n+1;i++)tf[i][0]=a[i-1];
	sf[n+1]=0;
	for(int i=n;i>0;i--)sf[i]=sf[i+1]+a[i];
	for(int i=1;i<=n;i++){
		cin>>x[i];
	}
	for(int j=1;(1<<j)<=n;j++){
		for(int i=0;i+(1<<j)-1<=n;i++){
			tz[i][j]=max(tz[i][j-1],tz[i+(1<<(j-1))][j-1]-(pr[i+(1<<(j-1))]-pr[i]));
		}
		for(int i=(1<<j);i<=n+1;i++){
			tf[i][j]=max(tf[i][j-1],tf[i-(1<<(j-1))][j-1]-(pr[i-1]-pr[i-(1<<(j-1))-1]));
		}
	}
	x[0]=-2e16;
	x[n+1]=2e16;
	while(q--){
		long long b,y,t;
		cin>>b>>y>>t;
		int l=upper_bound(x+1,x+n+1,y)-x;
		if(y>x[n]){
			cout<<b;
			if(q!=0)cout<<" ";
			continue;
		}
		int r=l-1;
		while(t>0){
			int nl,nr;
			long long nb=b+pr[r]-pr[l-1];
			nr=gez(r,nb);
			if(nr==n){
				r=max(r,to(t,y,nr,nr+1));
				break;
			}
			nl=gef(l,nb);
			if(nl==l&&nr==r)break;
			r=max(r,to(t,y,nr,nr+1));
			l=min(l,to(t,y,nl,nl-1));
			if(nl==1)break;
		}
		cout<<b+pr[r]-pr[l-1]<<" ";
	}
	cout<<"\n";
}
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	int c,t;
	cin>>c>>t;
	while(t--)work();
	return 0;
}

