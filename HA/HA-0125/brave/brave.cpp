#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=1e6+10;
int c,T,a[N],x[N],b,y,r,n,q;
int valid(int p){
	return p<=n&&p>=1;
}
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>c>>T;
	//T=1;
	while(T--){
		cin>>n>>q;
		for(int i=1;i<=n;i++){
			cin>>a[i];
		}
		for(int i=1;i<=n;i++){
			cin>>x[i];
		}
		while(q--){
			
			cin>>b>>y>>r;
			int move=1;
			int nxt_id=lower_bound(x+1,x+1+n,y)-x;
			if(nxt_id>n){
				cout<<b<<' ';
				continue;
			}
			else {
				while(abs(x[nxt_id]-y)<=r){
					r-=abs(x[nxt_id]-y);
					if(a[nxt_id]>b){
						if(move==1)move=-1;
						else move=1;
					}
					else {
						b+=a[nxt_id];
					}
					y=x[nxt_id];
					nxt_id+=move;
					//cout<<nxt_id<<'\n';
					if(!valid(nxt_id))break;
				}
				cout<<b<<' ';
			}
		}
		cout<<'\n';
	}
}


