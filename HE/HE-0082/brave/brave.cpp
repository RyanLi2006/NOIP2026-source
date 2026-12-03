#include<bits/stdc++.h>
#define int long long
using namespace std;
int _,t;
int n,Q;
int a[600005],c[600005],x[600005],sum[600005];
bool vis[600005];
map<int,int> fx;
//int fx[600005];
pair<int,int> mos[600005];
void clean(){
	for(int i=0;i<=n+1;i++){
		a[i]=x[i]=c[i]=sum[i]=vis[i]=0;
		mos[i].first=mos[i].second=0;
	}
	fx.clear();
}
signed main(){
	ios::sync_with_stdio(0),cin.tie(0);
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>_>>t;
	while(t--){
		cin>>n>>Q;
		for(int i=1;i<=n;i++){
			cin>>a[i],c[i]=a[i];
			sum[i]=sum[i-1]+a[i];
		}
		for(int i=1;i<=n;i++){
			cin>>x[i],fx[x[i]]=i;
		}
		while(Q--){
			int b,y,r;
			cin>>b>>y>>r;
//			if(_<=17&&_>=15){
//				for(int i=1;i<=n;i++){
//					if(b>=a[i]){
//						if(r>=x[i]-y){
//							r-=x[i]-y;
//						}
//						else break;
//						y=x[i];
//						b+=a[i];
//					}
//					else{
//						if(r>=x[i]-y){
//							r-=x[i]-y;
//						}
//						else break;
//						y=x[i];
//					}
//				}
//				cout<<b<<' ';
//			}
			queue<pair<int,int> > q1,q2;
			int pos=lower_bound(x+1,x+1+n,y)-x;
			for(int i=pos-1;i>=1;i--){
				q1.push({x[i],a[i]});
			}
			for(int i=pos;i<=n;i++){
				q2.push({x[i],a[i]});
			}
			bool dir=1;
			if(r>=x[pos]-y)r-=x[pos]-y;
			else {
				cout<<b<<' ';
				continue;
			}
			y=x[pos];
			for(int i=pos;i>=1&&i<=n&&r>=0;){
//				cout<<y<<' '<<r<<'\n';
				bool ys1=0,ys2=0;
				if(dir&&!q2.empty()){
					i=fx[q2.front().first];
					if(b>=q2.front().second){
						ys1=1;
						if(r>=q2.front().first-y)r-=q2.front().first-y;
						else break;
						b+=q2.front().second;
						y=q2.front().first;
						q2.pop();
					}
					else{
						if(r>=q2.front().first-y)r-=q2.front().first-y;
						else break;
						dir=0;
						y=q2.front().first;
					}
				}
//				cout<<r<<' ';
				if(!dir&&!q1.empty()){
					i=fx[q1.front().first];
					if(b>=q1.front().second){
						ys2=1;
						if(r>=y-q1.front().first)r-=y-q1.front().first;
						else break;
						b+=q1.front().second;
						y=q1.front().first;
						q1.pop();
					}
					else{
						if(r>=y-q1.front().first)r-=y-q1.front().first;
						else break;
						dir=1;
						y=q1.front().first;
					}
				}
				if(!ys1&&!ys2)break;
//				cout<<r<<' ';
			}
			cout<<b<<' ';
		}
		clean();
		cout<<'\n';
	}
	return 0;
}
