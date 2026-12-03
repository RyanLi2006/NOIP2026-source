#include<bits/stdc++.h>
#define int long long
using namespace std;
int c,t,n,q,b,y,r;
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cin>>c>>t;
	while(t--){
		cin>>n>>q;
		vector<int>a(n+1),x(n+1);
		for(int i=1;i<=n;i++){
			cin>>a[i];
		}
		for(int i=1;i<=n;i++){
			cin>>x[i];
			x[i]+=1e9;
		}
		while(q--){
			int d=1,ct=0,p;
			cin>>b>>y>>r;
//			cout<<b<<y<<r;
			y+=1e9;
//			cout<<y<<' '<<a[n]<<endl;
			if(y>x[n]){
				cout<<b<<' ';
				continue;
			}
			vector<bool> ok(n+1,1);
			ok[0]=0;
			for(int i=1;i<=n;i++){
				if(y<x[i]){
					p=i;
					break;
				}
			}
//			cout<<p<<endl;
			while(ct<=r){
				int i;
				if(d==1){
					i=p;
					for(;i<=n;i++){
						if(ok[i]){
							break;
						}
					}
				}else{
					i=p-1;
					for(;i>0;i--){
						if(ok[i]){
							break;
						}
					}
				}
//				cout<<y<<' '<<x[i]<<' '<<ct<<endl;
				if(ct+abs(y-x[i])>r){
//					cout<<"a:"<<ct<<' '<<abs(y-x[i])<<' '<<r<<endl;
					break;
				}
				ct+=abs(y-x[i]);
				if(b>=a[i]){
					p=i;
					y=x[i];
					ok[i]=0;
					b+=a[i];
				}else{
					d*=-1;
				}
//				cout<<d<<' '<<b<<' '<<ct<<endl<<endl;
			}
			cout<<b<<' ';
		}
		cout<<'\n';
	}
	return 0;
}
