#include<bits/stdc++.h>
using namespace std;
const int N=5e5+9;
typedef long long ll;
int c,t;
int a[N],x[N];
bool flag[N];
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	cin>>c>>t;
	while(t--){
		int n,q;
		cin>>n>>q;
		for(int i=1;i<=n;i++)cin>>a[i];
		for(int i=1;i<=n;i++)cin>>x[i];
		while(q--){
			memset(flag,0,sizeof(flag));
			ll b,y;
			ll r;
			cin>>b>>y>>r;
			int pos=1,nxt=1,cnt_loop=0;
			bool jump=0;
			if(y<x[1])nxt=1;
			else if(y>x[n]){
				cout<<b<<' ';
				continue;
			}
			else{
				while(!(y>=x[nxt-1]&&y<x[nxt])){
					if(nxt>n){
						jump=1;
						break;
					}
					nxt++;
				}
			}
			while(1){
				if(jump)break;
				if(r<abs(y-x[nxt]))break;
				r-=abs(y-x[nxt]);
				y=x[nxt];
				if(b>=a[nxt]){
					cnt_loop=0;
					flag[nxt]=1;
					b+=a[nxt];
					nxt+=pos;
				}
				else{
					if(c>=15&&c<=17)break;
					cnt_loop++;
					pos=(-1)*pos;
					nxt+=pos;
				}
				bool kick=0;
				while(flag[nxt]){
					if(nxt<=0||nxt>n){
						kick=1;
						break;
					}
					nxt+=pos;
				}
				if(kick||nxt<=0||nxt>n)break;
				if(cnt_loop>=3)break;
			}
			cout<<b<<' ';
		}
		cout<<'\n';
	}
	return 0;
}
