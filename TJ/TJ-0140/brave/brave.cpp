#include <bits/stdc++.h>
#include <iostream>
#include <algorithm>
using namespace std;
struct gw{
	int x,a,l;
}mw[500050];
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	int c,t;
	int n,q;
	long long b,y;
	long long r;
	cin>>c>>t;
	for(int i=0;i<t;i++){
		cin>>n>>q;
		for(int j=0;j<n;j++){
			cin>>mw[j].a;
		}
		for(int j=0;j<n;j++){
			cin>>mw[j].x;
			mw[j].l=0;
		}
		for(int j=0;j<q;j++){
			int w=1;
			for(int j=0;j<n;j++){
				mw[j].l=0;
			}
			cin>>b>>y>>r;
			int e=0;
			bool k=true;
			while(mw[e].x<y) e++;
			r-=mw[e].x-y;
			y=e;
			if(r<0) k=false;
			else{
				if(b>=mw[y].a){
					b+=mw[y].a;
					mw[y].l=1;
				}  
				else{
					w=w-w-w;
					mw[y].l=2;
				}
			}
			while(k){
				long long u=y;
				do{
					y+=w;
				}while(((mw[y].l==1 && mw[y].a!=0) || mw[y].a==0) && y<n && y>=0);
				if(y==n || y<0) break;
				else{
					r-=max(mw[y].x,mw[u].x)-min(mw[y].x,mw[u].x);
					if(r<0) break;
					if(b>=mw[y].a){
						b+=mw[y].a;
						mw[y].l=1;
					}  
					else{
						w=w-w-w;
						if(mw[y].l==2) break;
						else mw[y].l=2;
					}
				}
				if(r==0) break;
			}
			cout<<b<<" ";
		}
		cout<<endl;
	}
	return 0;
}
