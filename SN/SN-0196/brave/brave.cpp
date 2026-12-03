#include<bits/stdc++.h>
#define int long long
using namespace std;
int c,n,q;
int x[200010],a[200010];
inline void solve1(){
	for(int i=1;i<=q;i++){
		int b,y,r;cin>>b>>y>>r;
		int lt=lower_bound(x+1,x+1+n,y)-x;
		int fl=lt-1,fr=lt,to=1,bk=0,nwt=0;
		while(1){
			int nxt;
			if(to)nxt=fr,nwt+=x[fr]-y;
			else nxt=fl,nwt+=y-x[fl];
			if(nxt<1||nxt>n)break;
			//cout<<nwt<<"xzcxoir"<<endl;
			if(nwt>r)break;
			y=x[nxt];
			if(b<a[nxt]){
				if(bk)break;
				bk=1;to^=1;continue; 
			}
			bk=0;b+=a[nxt];
			if(to)fr++;else fl--;
		}
		cout<<b<<' ';
	}
	cout<<'\n';
}
int s[200010],t[200010];
inline void solve2(){
	for(int i=1;i<=n;i++)
		s[i]=s[i-1]+a[i];
	for(int i=1;i<=n;i++)
		t[i]=max(t[i-1],a[i]-s[i-1]);
	for(int i=1;i<=q;i++){
		int b,y,r;cin>>b>>y>>r;
		int l1=upper_bound(x+1,x+1+n,y+r)-x-1;
		int l2=upper_bound(t+1,t+1+n,b)-t-1;
		int ff=min(l1,l2);
		cout<<b+s[ff]<<' ';
	}
	cout<<'\n';
}
void solve3(){
	for(int i=1;i<=n;i++)
		s[i]=s[i-1]+a[i];
	for(int i=1;i<=q;i++){
		int b,y,r;cin>>b>>y>>r;
		int lt=lower_bound(x+1,x+1+n,y)-x;
		int fl=lt-1,fr=lt,to=1,bk=0,nwt=0;
		bool flg=0;
		while(1){
			int nxt;//nxt to def
			if(to)nxt=fr,nwt+=x[fr]-y;
			else nxt=fl,nwt+=y-x[fl];
			if(nxt<1||nxt>n)break;
			//cout<<nwt<<"xzcxoir"<<endl;
			if(nwt>r)break;
			y=x[nxt];
			if(b<a[nxt]){
				if(bk)break;
				bk=1;to^=1;continue; 
			}
			bk=0;b+=a[nxt];
			if(to)fr++;else fl--;
			if(b>30){flg=1;break;}
		}
		if(flg){
			if(to){
				int pos=upper_bound(x+fr,x+1+n,y+(r-nwt))-x-1;
				b+=s[pos]-s[fr-1];
			}
			else{
				int pos=lower_bound(x+1,x+fl+1,y-(r-nwt))-x;
				b+=s[fl]-s[pos-1];
			}
		}
		cout<<b;if(i!=q)cout<<' ';
	}
	cout<<'\n';
}
void solve(){
	cin>>n>>q;
	for(int i=1;i<=n;i++)cin>>a[i];
	for(int i=1;i<=n;i++)cin>>x[i];
	if(c>=10&&c<=12)solve3();
	else if(c<=14)solve1();
	else solve2();
}
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	int t;cin>>c>>t;
	while(t--)solve();
} 
