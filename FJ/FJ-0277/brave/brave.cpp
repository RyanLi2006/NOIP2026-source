#include<iostream>
using namespace std;
long long n,q;
long long a[500050];
long long loc[500050];
long long b,y,r,sid;
bool fg[500050];
void work(){
	cin>>b>>y>>r;
	loc[0]=-1e9;
	sid=n+1;
	for(long long i=1;i<=n;i++){
		if(loc[i]>y&&loc[i-1]<y)sid=i;
		fg[i]=0;
	}
	bool face=1;
	long long lft=r,nwloc=y,nwid=sid-1;
	while(lft>0){
		
		if(a[nwid+1]>b&&a[nwid-1]>b)break;
		if(face){
			if(nwid+1>n)break;
			if(lft>=loc[nwid+1]-nwloc){
				lft-=loc[nwid+1]-nwloc;
				nwloc=loc[nwid+1];
				nwid++;
				if(a[nwid]<=b){
					if(!fg[nwid]){
						b+=a[nwid];
						fg[nwid]=1;
					}
				}
				else{
					face=0;
				}
			}
			else break;
		}
		else{
			if(nwid-1<1)break;
			if(lft>=nwloc-loc[nwid-1]){
				lft-=nwloc-loc[nwid-1];
				nwloc=loc[nwid-1];
				nwid--;
				if(a[nwid]<=b){
					if(!fg[nwid]){
						b+=a[nwid];
						fg[nwid]=1;
					}
				}
				else{
					face=1;
				}
			}
			else break;
		}//cout<<'#'<<nwid<<endl;
	}
	cout<<b<<' ';
}
void solve(){
	cin>>n>>q; 
	for(long long i=1;i<=n;i++)cin>>a[i];
	for(long long i=1;i<=n;i++)cin>>loc[i];
	while(q--){
		work();
		
	}
	cout<<endl;
}
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	long long c,t;
	cin>>c>>t;
	if((c>=15&&c<=17)||c==0){
		while(t--){
			cin>>n>>q;
			for(long long i=1;i<=n;i++)cin>>a[i];
			for(long long i=1;i<=n;i++)cin>>loc[i];
			while(q--){
				cin>>b>>y>>r;
				for(long long i=1;i<=n;i++){
					if(b<a[i]||loc[i]-y>r)break;
					else b+=a[i];
				}
				cout<<b<<' ';
			}
			cout<<endl;
		}
		return 0;
	}
	while(t--){
		solve();
	}
	return 0;
}
