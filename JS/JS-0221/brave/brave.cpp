#include<bits/stdc++.h>
using namespace std;

typedef long long ll;

const int maxn=1e6+10;
const int inf=1e9+10;

int c,t,n,q;
int a[maxn],x[maxn];
int nxt[maxn],pre[maxn];

void del_c(int i){
	pre[nxt[i]]=pre[i];
	nxt[pre[i]]=nxt[i];
}

int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);

	ios::sync_with_stdio(false);
	cin.tie(0);cout.tie(0);

	cin>>c>>t;
	while(t--){
		cin>>n>>q;
		for(int i=1;i<=n;i++){
			cin>>a[i];
		}
		for(int i=1;i<=n;i++){
			cin>>x[i];
		}
		while(q--){
			for(int i=1;i<=n;i++){
				nxt[i]=i+1;
				pre[i]=i-1;
			}
			int b,y;ll r;cin>>b>>y>>r;
			int d=1,pos;
			if(y>=x[n]){
				cout<<b<<' ';
				continue;
			}else if(y<=x[1])pos=1;
			else pos=upper_bound(x+1,x+n,y)-x;
			int cnt=0;
			while(r>=0){
				r-=abs(y-x[pos]);
				if(r<0)break;
				y=x[pos];
				if(b>=a[pos]){
					b+=a[pos];
					del_c(pos);
					cnt=0;
				}else{
					cnt++;
					d*=-1;
				}
				if(cnt==2){
					break;
				}
				if(d==1){
					pos=nxt[pos];
				}else{
					pos=pre[pos];
				}
				if(d==1 && pos==n+1){
					break;
				}
				if(d==-1 && pos==0){
					break;
				}
			}
			cout<<b<<' ';
		}
		cout<<'\n';
	}

	return 0;
}