#include<bits/stdc++.h>
using namespace std;
using ull=unsigned long long;
ull a[1200003];
int x[1200003];
ull pre[1200003];
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	int c,t;
	cin>>c>>t;
	while(t--){
		long long n,q,b,y,r;
		cin>>n>>q;
		for(int i=1;i<=n;i++){
			cin>>a[i];
			pre[i]=pre[i-1]+a[i];
//			cout<<pre[i]<<' ';
		}
		int Max=0,Min=1e9+1;
		for(int i=1;i<=n;i++){
			cin>>x[i];
			Max=max(Max,x[i]);
			Min=min(Min,x[i]);
		}
		while(q--){
			cin>>b>>y>>r;
			long long nxt=1e10;
			for(int i=1;i<=n;i++){
				if(x[i]>y){
					nxt=i;
					break;
				}
			}
			bool face=1;
			bool flag=false;
//			cout<<42940<<" "<<nxt<<'\n';
			if(y<x[1]){
				flag=true;
				int pos=n+1;
				for(int i=1;i<=n;i++){
					if(pre[i-1]+b<a[i]){
						pos=i;
						break;
					}
				}
				if(r>=x[pos-1]-y){
					cout<<pre[pos-1]+b;
					continue;
				}else{
					for(int i=1;i<pos;i++){
						if(x[i]-y>r){
//							cout<<pre[i-1]<<' '<<b<<'\n';
							cout<<pre[i-1]+b;
							break;
						}
					}
				}
			} 
			while(1 && !flag){
//				cout<<"333    "<<r<<' '<<b<<' '<<nxt<<'\n';
				if(r<=0){
					cout<<b<<' ';
					break;
				}
				if(nxt>Max){
//					cout<<"a";
					cout<<b<<' ';
					break;
				}
				if(nxt<Min){
//					cout<<"b"; 
					cout<<b<<" ";
					break;
				}
				if(r<abs(x[nxt]-y)){
//					cout<<"c";
					cout<<b<<' ';
					break;
				}
				r-=abs(x[nxt]-y);
				if(face) y+=x[nxt]-y;
				else y-=abs(x[nxt]-y);
				if(a[nxt]<=b){
					b+=a[nxt];
					if(face) nxt++;
					else nxt--;
				}else{
					face=(!face);
					if(face) nxt++;
					else nxt--;
				}
			}
		}
		cout<<'\n';
	}
	return 0;
} 
