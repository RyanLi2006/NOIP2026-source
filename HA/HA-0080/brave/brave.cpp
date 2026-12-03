#include<bits/stdc++.h>
#define ll long long
using namespace std;
const int N=1e7+10;
ll C,T;
ll n,m,a[N],x[N],tim;
ll v[N];
int main(){
	ios::sync_with_stdio(0),cin.tie(0);
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>C>>T;
	while(T--){
		cin>>n>>m;
		for (int i=1;i<=n;i++){
			cin>>a[i];
			v[i]=0;
		}for (int i=1;i<=n;i++){
			cin>>x[i];
		}
		for (int i=1;i<=m;i++){
			tim++;
			ll b,y,r;
			cin>>b>>y>>r;
			bool flag=1;
			while(r){
				int j;
				if(flag)j=lower_bound(x+1,x+n+1,y+1)-x;
				else j=lower_bound(x+1,x+n+1,y)-x-1;
				if(j==n+1)break;
				if(v[j]==tim&&b<a[j])break;
				if(v[j]!=tim&&abs(x[j]-y)<=r&&a[j]<=b){
					r-=abs(x[j]-y);
					y=x[j];
					b+=a[j];
					v[j]=tim;
				}else if(abs(x[j]-y)<=r&&a[j]>b){
					flag=!flag;
					r-=abs(x[j]-y);
					y=x[j];
					v[j]=tim;
				}else{
					r=0;
				}
			}
			cout<<b<<" ";
		}cout<<"\n";
	}
	return 0;
}
