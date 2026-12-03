#include<bits/stdc++.h>
#define ll long long
using namespace std;
const int N=2005;
const ll inf=1e18;
ll f[N][N];
ll a[N],x[N],n,q,pre[N],nxt[N],b,y,r,pos,lst=-inf;
ll px[N],nx[N],rep[N];
ll mx,mn,lstdir,mxx;
bool dir=0;
vector<ll> vct[N];
void solve(){
	cin>>n>>q;
	a[n+1]=nxt[n+1]=0;
	x[n+1]=nx[n+1]=inf;	x[0]=px[0]=pre[0]=a[0]=0;
	for(int i=1;i<=n;i++) cin>>a[i],pre[i]=pre[i-1]+a[i];
	for(int i=1;i<=n;i++){
		cin>>x[i];
		if(i==1) mxx=x[1];
		x[i]=x[i]-mxx,px[i]=px[i-1]+(x[i]-x[i-1]),rep[n-i+2]=px[i];
	}
	for(int i=n;i;i--) nxt[i]=nxt[i+1]+a[i],nx[i]=nx[i+1]+x[i];
//	for(int i=1;i<=n;i++) cerr<<nx[i]<<' ';
//	cerr<<'\n';
//	for(int i=1;i<=n;i++) nx[i]-=x[1],px[i]-=x[1];
//cerr<<"PX\n";
//	for(int i=1;i<=n;i+/+) cerr<<px[i]<<' ';
	n++;
	rep[1]=px[n-1]+x[n];
	if(n<=2000){
		for(int i=1;i<n;i++){
			mx=0;
			for(int j=i+1;j<=n;j++){
				mx=max(mx,a[j]-pre[j-1]+pre[i]);
				f[i][j]=mx;
			}
		}
		for(int i=2;i<=n;i++){
			mx=0;
			for(int j=i-1;j;j--){
				mx=max(mx,a[j]-nxt[j+1]+nxt[i]);
				vct[i].push_back(mx);
				f[i][j]=mx;
			}
			vct[i].push_back(inf);
			f[i][0]=inf;
		}
//		for(int i=1;i<=n;i++){
//			cerr<<"VCT:"<<i<<'\n';
//			for(auto j:vct[i]){
//				cerr<<j<<' ';
//			}
//			cerr<<'\n';
//		}
	}
	for(int i=1;i<=q;i++){
		cin>>b>>y>>r;
		y-=mxx;
//		cerr<<b<<y<<r<<'\n';
		mx=-inf,mn=inf;
		if(y>x[n]){
			cout<<b<<'\n';
			continue;
		}
		pos=lower_bound(x+1,x+1+n,y)-x;
//		cerr<<"pos"<<y<<' '<<pos<<'\n';
		if(x[pos]-y>r){
			cout<<b<<'\n';
			continue;
		}
		if(b>=a[pos]){
			mx=mn=pos;
			b+=a[pos];
			dir=1;
		}
		y=pos;
		lst=y;
		int num=0;
		while(r>0){
			num++;
			if(num>5) break;
//			cerr<<r<<' '<<mx<<' '<<mn<<'\n';
			if(dir){
//				cerr<<"DIR1:";
				if(mx==n&&mn==1){
					cout<<b+pre[n]<<'\n';
					break;
				}
//				for(int ii=1;ii<=n;ii++) cerr<<f[y][ii]<<' ';
//				cerr<<'\n';
				pos=upper_bound(f[y]+y,f[y]+n+1,b)-f[y];
				mx=max(mx,pos-1),mn=min(mn,pos-1);
				if(x[pos]==lstdir){
					if(mx==-inf||mn==inf) cout<<b<<'\n';
					cout<<pre[mx]-pre[mn-1]+b<<'\n';
					break;
				}
				if(r>px[pos]-px[y]) r+=px[pos]-px[y];
				else{
//					cerr<<"STOP\n";//
					pos=upper_bound(px+1,px+1+n,px[y]+r)-nx-1;
					mx=max(mx,pos-1);
					if(mx==-inf||mn==inf) cout<<b<<'\n';
					else cout<<pre[mx]-pre[mn-1]+b<<'\n';
					break;	
				}
				dir^=1;
				y=pos;
				lstdir=y;
//				cerr<<"END\n";
			}
			else{
//				cerr<<"DIR0:";
				pos=upper_bound(vct[y].begin(),vct[y].end(),b)-vct[y].begin();
//				for(auto tmp:vct[y]) cerr<<tmp<<' ';
//				cerr<<'\n';
//				cerr<<pos<<' ';
				pos=y-pos-1;
				mx=max(mx,pos+1),mn=min(mn,pos+1);
				pos++;
//				cerr<<y<<' '<<pos<<'\n';
				if(x[pos]==lstdir){
					if(mx==-inf||mn==inf) cout<<b<<'\n';
					cout<<pre[mx]-pre[mn-1]+b<<'\n';
					break;
				}
				if(r>nx[pos]-nx[y]) r+=nx[pos]-nx[y];
				else{
//					cerr<<"STOP\n";
					pos=upper_bound(rep+1,rep+1+n,rep[n-y+1]+r)-rep;
					pos=n-pos+1;
					mn=max(mn,pos+1);
					if(mx==-inf||mn==inf) cout<<b<<'\n';
					else cout<<pre[mx]-pre[mn-1]+b<<'\n';
					break;	
				}
				dir^=1;
				y=pos;
				lstdir=y;
//				cerr<<r<<' '<<"END\n";
			}
		}
	}
}
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	int id,T;
	cin>>id>>T;
	while(T--) solve();
	return 0;
}

/*
0 1

6 1
5 6 8 5 7 1
-5 -2 1 4 7 9
6 0 10





17

*/
