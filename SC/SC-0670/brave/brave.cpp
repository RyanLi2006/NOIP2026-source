#include<bits/stdc++.h>
using namespace std;
int c,t,n,q;
long long st,s,len;
long long a[500001],x[500001];
int vis[2001];
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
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
				vis[i]=0;
			}
			cin>>s>>st>>len;
			if(st>x[n]){
				cout<<s<<' ';
				continue;
			}
			long long now=1,tm=0,ans=s,ds=1;
			int l=1,r=n;
			while(l<=r){
				int mid=(l+r)>>1;
				if(x[mid]<=st)l=mid+1;
				else r=mid-1;
			}
			now=l;
			tm=x[now]-st;
			int p=0;
			while(now<=n&&now>0&&tm<=len){
				if(p>=2)break;
				if(!vis[now]){
				    if(ans>=a[now]){ans+=a[now];vis[now]=1;p=0;}
				    else {ds=-ds;p++;}
				}
				tm+=abs(x[now]-x[now+ds]);
				now+=ds;
			}
			cout<<ans<<' ';
		}
		cout<<'\n';
	}
	return 0;
}