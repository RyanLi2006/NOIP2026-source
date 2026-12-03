#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N=5*1e5+10;
int c,t,n,q;
ll a[N],x[N];
/*ll erf(ll find){
	ll L=0,R=n+1;
	while(L+1<R){
		ll mid=(L+R)/2;
		if(x[mid]>find)R=mid;
		else if(x[mid]<=find)L=mid;
	}
	if(find<x[L])return L;
	else return L+1;
}*/
//vector<ll>edges[N];
queue<pair<ll,ll>>emeny;
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>c>>t;
	while(t--){
		memset(a,0,sizeof(a));
		memset(x,0,sizeof(x));
		cin>>n>>q;
		for(int i=1;i<=n;i++)cin>>a[i];
		for(int i=1;i<=n;i++)cin>>x[i];
			//if(i>1){edges[i-1].push_back(i);edges[i].push_back(i-1);}
		for(int i=1;i<=n;i++)emeny.push(make_pair(a[i],x[i]));
		for(int i=1;i<=q;i++){
			ll b,y,r;
			cin>>b>>y>>r;
			if(y>x[n]){
				cout<<b<<' ';
				continue;
			}
			int fanx=1;//1right,-1left
			ll cnt=1;
			/*for(;y>=x[cnt];cnt=edges[cnt][0])
			while(r>=0){
				r-=(x[cnt]-y)*fanx;
				if(b>=a[cnt]){
					b+=a[cnt];
					edges[cnt-1].pop();
					edges[cnt].pop();
					edges[cnt].pop();
					edges[cnt+1].pop();
					edges[cnt-1].push_back(cnt+1);
					edges[cnt+1].push_back(cnt-1);
					cnt++;
				}else{
					fanx=-fanx;
					cnt--;
				}
			}*/
			for(;y>=x[cnt];cnt++)
			while(r>=0){
				if(x[cnt]>1e10)r-=(x[cnt]-y)*fanx;
				if(b>=a[cnt]){
					b+=a[cnt];
					cnt++;
					x[cnt]=1e10+10;
				}else{
					fanx=-fanx;
					cnt--;
				}
			}
			cout<<b<<' ';
		}
		cout<<'\n';
	}
	return 0;
}
