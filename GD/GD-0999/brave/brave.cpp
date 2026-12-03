#include<bits/stdc++.h>
using namespace std;
int n,q,a[500010],x[500010],sum[500010];
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	int C,T;
	cin>>C>>T;
	while(T--){
		cin>>n>>q;
		for(int i=1;i<=n;i++){
			cin>>a[i];
		}
		for(int i=1;i<=n;i++){
			cin>>x[i];
		}
		while(q--){
			int b,y,w;
			cin>>b>>y>>w;
			//int way=1;
			//1=left,2=right
			int l=0,r=0;
			int i=n;
			while(y<x[i]){
				i--;
			}
			l=i;
			r=i+1;
			int now=y;
			while(w > now-x[l] && b>a[l]|| w> x[r]-now && b>a[r]){
				i=l;
				while(b>=a[i] && w>=now-x[i]){
					b+=a[i];
					a[i]=0;
					w-=(now-x[i]);
					now=x[i];
					i--;
				}
				l=i;
				i=r;
				while(b>=a[i] && w>=x[i]-now){
					b+=a[i];
					a[i]=0;
					w-=(x[i]-now);
					now=x[i];
					i++;
				}
				r=i;
			}
			cout<<b<<'\n';
		}
	}
	return 0;
} 
