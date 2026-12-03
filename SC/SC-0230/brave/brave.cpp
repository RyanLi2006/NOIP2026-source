#include<bits/stdc++.h>
#define ll long long
using namespace std;
const int N = 5e5+5;
const int inf = 1e9+5;
int c,t;
ll n,q;
int a[N];
ll x[N];
int lmx[N],rmx[N],st[N];
ll suma[N],sumx[N],cfar[N],cfal[N],cfx[N],ndr[N],ndl[N];
ll solver(int pos,int b,int tim){
//    int nxt=pos+1;
//	if(a[nxt]>b||x[nxt]-x[pos]>tim)
//		return pos;
//	tim-=x[nxt]-x[pos];
	b-=a[pos];
	for(int i=pos+1;i<=n;i++){
		if(ndr[i]>b||x[i]-x[i-1]>tim)
			return i-1;
		else
			tim-=x[i]-x[i-1];
	}
	return n;
}
ll solvel(int pos,int b,int tim){
	b-=a[pos];
	for(int i=pos-1;i>=1;i--){
		if(ndl[i]>b||x[i+1]-x[i]>tim)
			return i+1;
		else
			tim-=x[i+1]-x[i];
	}
	return 1;
}
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cin>>c>>t;
	while(t--){
		cin>>n>>q;
		for(int i=1;i<=n;i++){
			cin>>a[i];
			suma[i]=suma[i-1]+a[i];
			if(i>1){
				cfar[i]=a[i]-a[i-1];
				if(cfar[i]>a[i-1])
					ndr[i]=cfar[i]-a[i-1];
				else
					ndr[i]=0;
			}
		}
		for(int i=n-1;i>=1;i--){
			cfal[i]=a[i+1]-a[i];
			if(cfal[i]>a[i+1])
				ndl[i]=cfal[i]-a[i+1];
			else
				ndl[i]=0;
		}
		for(int i=1;i<=n;i++){
			cin>>x[i];
			if(i>1)
				cfx[i]=x[i]-x[i-1];
		}
		for(int i=2;i<=n;i++)
			sumx[i]=sumx[i-1]+cfx[i];
		while(q--){
			ll b,y,tim;
			cin>>b>>y>>tim;
			if(y>=x[n]){
				cout<<b<<' ';
				continue;
			}
			int nr=upper_bound(x+1,x+1+n,y)-x;
			int nl=nr-1;
//			cout<<nl<<' '<<nr<<'\n';
			int orir=x[nr]-y;
			int oril=y-x[nl];
//			cout<<orir<<' '<<oril<<'\n';
			if(tim<orir||a[nr]>b){
				if(tim<oril||a[nl]>b){
					cout<<b<<' ';
					continue;
				}
				tim-=oril;
				b+=a[nl];
				int npos=solvel(nl,b,tim);
//				cout<<npos<<' ';
				if(npos<nl){
					b+=suma[nl-1]-suma[npos-1];
					tim-=x[nl]-x[npos];
					nl=npos;
					if(nl==1){
						cout<<b<<' ';
						continue;
					}
					if(tim<orir||a[nr]>b){
						cout<<b<<' ';
						continue;
					}
				}else{
					if(tim<orir||a[nr]>b){
						cout<<b<<' ';
						continue;
					}
				}
			}
			tim-=orir;
			b+=a[nr];
//			cout<<tim<<'\n';
			for(int i=1;i<=1;i++){
				if(nr==n)
					break;
				int nflag=0;
				int npos=solver(nr,b,tim);
//				cout<<npos<<'\n';
//				cout<<tim<<'\n';
				if(npos>nr){
					b+=suma[npos]-suma[nr];
					tim-=x[npos]-x[nr];
					nr=npos,nflag=1;
				}
//				cout<<tim<<'\n';
				if(nr==n)
					break;
				if((i==1&&tim<oril)||a[nl]>b)
					break;
				else{
					tim-=oril;
					b+=a[nl];
				}
				npos=solvel(nl,b,tim);	
				if(npos<nl){
					b+=suma[nl-1]-suma[npos-1];
					tim-=x[nl]-x[npos];
					nl=npos,nflag=1;
				}
				if(nl==1)
					break;
				if(nflag==0)
					break;
			}
			cout<<b<<' ';
		}
		cout<<'\n';
	}
	return 0;
}