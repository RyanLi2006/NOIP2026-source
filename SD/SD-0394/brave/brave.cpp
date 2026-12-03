#include<bits/stdc++.h>
using namespace std;
const int M=5e5;
long long c,t,n,q,b[M+5],y[M+5],r[M+5],nx,vis[M+5],lm=-1e10,rm=1e10;
pair<long long,long long>a[M+5];
bool start(long long ti,long long y){
	long long L=0,R=n+1;
	while(L<R-1){
		long long mid=(L+R)/2;
		if(a[mid].first<y)L=mid;
		else R=mid;
	} 
	long long len=a[R].first-y;
	if(r[ti]<len||R==n+1)return 0;
	else {
		nx=R;
		r[ti]-=len;
		return 1;
	}
}
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>c>>t;
	while(t--){
		cin>>n>>q;
		for(int i=1;i<=n;i++)cin>>a[i].second;
		for(int i=1;i<=n;i++)cin>>a[i].first;
		sort(a+1,a+n+1);
		for(int j=1;j<=q;j++){
//			cout<<"this is"<<j<<endl;
			cin>>b[j]>>y[j]>>r[j];
			for(int i=1;i<=n;i++)vis[i]=0;
			lm=-1e10,rm=1e10;
			if(!start(j,y[j])){
				cout<<b[j]<<" ";
			}
			else{
				bool dis=1;
				while(true){
					long long atk=a[nx].second;
//					cout<<nx<<"->atk:"<<atk<<endl;
					if(atk>b[j]){
						if(dis==1){
							if(rm==nx){
								break;
							}else{
								rm=nx;
							}
						} else {
							if(lm==nx){
								break;
							}else{
								lm=nx;
							}
						}
						dis=dis^1;//turned dis
					}
					else{
						b[j]+=atk;//killed
						vis[nx]=1;
					}
					if(dis==1){//next
						long long L=nx,R=n+1;
						while(L<R-1){
							long long mid=(L+R)/2;
							if(!vis[mid])R=mid;
							else L=mid;
						} 
						long long nxt=R;
						if(nxt>n)break;
						long long len=a[nxt].first-a[nx].first;
						r[j]-=len;
						if(r[j]<0)break;
						if(vis[nxt]==0)nx=nxt;
					}else{
						long long L=0,R=nx;
						while(L<R-1){
							long long mid=(L+R)/2;
							if(!vis[mid])L=mid;
							else R=mid;
						} 
						long long nxt=L;
						if(nxt<1)break;
						long long len=a[nx].first-a[nxt].first;
						r[j]-=len;
						if(r[j]<0)break;
						if(vis[nxt]==0)nx=nxt;
					}
				}
				cout<<b[j]<<" ";//if stopped
			}
		}
		cout<<endl;
	}
	return 0;
}

