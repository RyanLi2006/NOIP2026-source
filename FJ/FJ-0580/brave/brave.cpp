#include<bits/stdc++.h> 
using namespace std;
const int N=5e5+10;
typedef long long ll;
ll a[N],x[N];

bool vis[N];

int main(){

	freopen("brave.in","r",stdin);
	
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	int c,T;
	cin>>c>>T;
	while(T--){
		int n,q;
		cin>>n>>q;
		for(int i=1;i<=n;i++)cin>>a[i];
		for(int i=1;i<=n;i++)cin>>x[i];
		x[0]=-2e9,x[n+1]=2e9;
		while(q--){
			ll b,y,rq;
			cin>>b>>y>>rq;
			int st=lower_bound(x+1,x+1+n,y)-x;int f=0;
			int l=st-1,r=st;
		//	cout<<st<<' ';
			rq-=x[st]-y;
			ll lst0=b,lst1=0;
		//	cout<<rq<<' ';
			while(rq>=0){
				if(f==0){
					if(b>=a[r])b+=a[r],r++,rq-=x[r]-x[r-1];
					else if(!vis[r])f=1,rq-=x[r]-x[l],vis[r]=1;
					else break;
				}else{
					if(b>=a[l])b+=a[l],l--,rq-=x[l+1]-x[l];
					else if(!vis[l])f=0,rq-=x[r]-x[l],vis[l]=1;
					else break;
				}//cout<<l<< " "<<r<<'\n';
				
			}
			for(int i=1;i<=n;i++)vis[i]=0;
			cout<<b<<' ';
		}cout<<'\n';
	}
	return 0;
}
