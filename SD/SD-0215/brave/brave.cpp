#include <bits/stdc++.h>
using namespace std;

bool mlest;

double tlest,tleed;

const long long N=5e5+10;

const long long inf=1e18;

long long n,a[N],x[N],q;

void read(){
	cin>>n>>q;
	for(long long i=1;i<=n;i++) cin>>a[i];
	for(long long i=1;i<=n;i++) cin>>x[i];
	a[n+1]=0; x[n+1]=inf;
	x[0]=-inf;
}

void init(){

}

long long find(long long t){
	long long L=0,R=n+1,ans;
	while(L<=R){
		long long mid=(L+R)>>1;
		if(x[mid]>=t){
			ans=mid;
			R=mid-1;
		}
		else L=mid+1;
	}
	return ans;
}

void compute(){
	while(q--){
		long long b,y,r,op;
		op=1;
		cin>>b>>y>>r;
		long long R=find(y);
		long long L=R-1;
		while(1){
			if(a[L]>b&&a[R]>b) break;
			if(op==1&&abs(y-x[R])>r) break;
			if(op==-1&&abs(y-x[L])>r) break;
			if(op==1&&R==n+1) break;
			if(op==-1&&L==0) break;
			if(op==1){
				r-=abs(y-x[R]);
				y=x[R];
				if(a[R]<=b) {
					b+=a[R];
					R++;
				}
				else op*=-1;
			}
			else{
				r-=abs(y-x[L]);
				y=x[L];
				if(a[L]<=b){
					b+=a[L];
					L--;
				}
				else op*=-1;
			}
		}
		cout<<b<<' ';
	}
	cout<<'\n';
}

void clear(){

}

void run(){
	read();
	init();
	compute();
	clear();
}

void fre(string s){
	freopen((s+".in").c_str(),"r",stdin);
	freopen((s+".out").c_str(),"w",stdout);
}

bool mleed;

void wa(){
	cerr<<'\n'<<(&mleed-&mlest-1)/1024.0/1024.0<<"MB\n"<<tleed-tlest<<"ms\n";
}

int main(){
	ios::sync_with_stdio(0);
	cin.tie(0), cout.tie(0);
	fre("brave");
	tlest=clock();
	int c,t;
	cin>>c>>t;
	while(t--) 
	run();
	tleed=clock();
//	wa();
	return 0;
}

