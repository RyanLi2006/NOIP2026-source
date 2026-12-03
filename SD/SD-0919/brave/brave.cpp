#include<bits/stdc++.h>
using namespace std;
#define ll long long
using namespace std;
ll c,t,n,q,a[500005],x[500005],b,y,r,now,vis[500005],flag,cheh;
int main(){
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>c>>t;
	for(int i=1;i<=t;i++){
		cin>>n>>q;
		for(int j=1;j<=n;j++){
			cin>>a[i];
		}
		for(int j=1;j<=n;j++){
			cin>>x[i];
		}
		for(int j=1;j<=q;j++){
			cin>>b>>y>>r;
			for(int k=1;k<=n;k++){
				vis[i]=0;
			}
			for(int k=1;k<=n;k++){
				if(x[k]<y&&x[k+1]>y){
					now=k+1;
					cheh=k;
					r=r-(x[k+1]-y);
					break;
				}
			}
			if(r<0||(r==0&&b<a[now])){
				cout<<b<<" ";
				continue;
			}
			if(r==0&&b>=a[now]){
				b+=a[now];
				cout<<b<<" ";
				continue;
			}
			for(int k=now;k<=n;k++){
				if(r<0){
					cout<<b<<" ";
				}
				else if(b>=a[k]){
					b+=a[k];
					vis[k]=1;
					if(r==0){
						cout<<b;
					}
					r-=(x[now+1]-x[now]);
				}
				else{
					flag=1;
					break;
				}
			}
			r=r-(x[now]-x[cheh]);
			now=cheh;
			for(int k=now;k<=n;k--){
				if(r<0){
					cout<<b<<" ";
				}
				else if(b>=a[k]){
					b+=a[k];
					vis[k]=1;
					if(r==0){
						cout<<b;
					}
					now--;
					r-=(x[now]-x[now-1]);
				}
				else{
					cout<<b<<" ";
				}
			}
		}
		cout<<"\n";
	}
	return 0;
}
