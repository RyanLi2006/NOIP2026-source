#include <bits/stdc++.h>
#define int  long long
const int N=500100;
int a[N],pos[N],C,T,n,q,b,y,r;
using namespace std;
signed main(){
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>C>>T;
	while(T--){
		cin>>n>>q;
		for(int i=1;i<=n;i++)cin>>a[i];
		for(int i=1;i<=n;i++)cin>>pos[i];
		while(q--){
			cin>>b>>y>>r;
			int L,R,fac=1;
			R=lower_bound(pos+1,pos+n+1,y)-pos;
			L=R-1;
			if(R!=n+1&&pos[R]-y>r){
				cout<<b<<" ";
				continue;
			}
			else r-=(pos[R]-y);
			pos[0]=-LONG_LONG_MAX;
			pos[n+1]=LONG_LONG_MAX;
			int cnt=0,lstf=fac,lstb=b;
			while(1){
				if(fac==1){
					if(R==n+1)break;
					else if(b<a[R]){
						fac=-1;
						if(r>=pos[R]-pos[L])r-=pos[R]-pos[L];
						else break;
					}
					else if(b>=a[R]){
						b+=a[R];
						if(r>=pos[R+1]-pos[R])r-=pos[R+1]-pos[R];
						else break;
						R++;
					}
				}
				else{
					if(b<a[L]){
						fac=1;
						if(r>=pos[R]-pos[L])r-=pos[R]-pos[L];
						else break;
					}
					else if(b>=a[L]){
						b+=a[L];
						if(r>=pos[L]-pos[L-1])r-=pos[L]-pos[L-1];
						else break;
						L--;
					}
				}
				if(lstb==b)++cnt;
				else cnt=0;
				lstb=b;
				if(cnt>=2)break;
			}
			cout<<b<<" ";
		}
		cout<<endl;
	}
	return 0-0;
}

