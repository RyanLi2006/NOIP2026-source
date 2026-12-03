#include <bits/stdc++.h>
using namespace std;
using ll =long long;
using ull=unsigned long long; 
const int inf1=1e9+7;
const ll inf2=1e17+17;
const int N=6e5+5;
int c,n,q;
ll a[N],x[N],vis[N];
void solve(){
	memset(a,0,sizeof a);
	memset(x,0,sizeof x);
	cin >> n >> q;
	for(int i=1;i<=n;++i){
		cin >> a[i];
	} 
	for(int i=1;i<=n;++i){
		cin >> x[i];
		//cout << x[i] << " ";
	}
	//cout <<  n << '\n';
	for(int i=1;i<=q;++i){
		memset(vis,0,sizeof vis);
		ll b,y,r,cnt=0,pos=0;cin >> b >> y >> r;
		bool f=1;
		while(r&&pos<=1e5){
			pos++;
			//if(n==6)cout << y << " ";
			if(f==1){
				
				int nxt=upper_bound(x+1,x+n+1,y)-x;
				if(x[n]<y)break;
				if(vis[nxt]&&nxt==n)break;
				//cout << nxt << " " << y << " nnn" << '\n';
				if(x[nxt]-y>r)break;
				r=r-(x[nxt]-y);
				y=x[nxt];
				if(b>=a[nxt]){
					if(!vis[nxt])b+=a[nxt],vis[nxt]=1,cnt++;
					if(nxt==n)break;
				}
				else{
					f=!f;
				}
			}
			else{
				int lst=lower_bound(x+1,x+n+1,y)-x-1;
				if(vis[lst]&&lst==1)break;
				if(x[1]>y)break;
				if(y-x[lst]>r)break;
				r=r-(y-x[lst]);
				y=x[lst];
				if(b>=a[lst]){
					if(!vis[lst])b+=a[lst],vis[lst]=1,cnt++;
					if(lst==1)break;
				}
				else{
					f=!f;
				}
			}
			//cout << '\n';
			
		}
		cout << b << ' ';
		
	}
	cout << '\n';
	
	return ;
}

int main(){
	ios::sync_with_stdio(0);cin.tie(0);
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	int _T=1;cin >> c >> _T;
	while(_T--){
		solve();
	}
	
	return 0;
}
