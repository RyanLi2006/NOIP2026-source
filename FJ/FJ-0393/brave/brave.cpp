#include<bits/stdc++.h>
using namespace std;
const long long maxn=5e5+5;
long long c,t;
long long n,q;
long long b,y,r,fx;
long long a[maxn],x[maxn];
bool flag;
long long find(long long xb){
	if(xb<x[1]) return 0;
	if(xb>x[n]) return n;
	int l=1,r=n;
	int mid=(l+r)/2;
	while(l<r){
		if(xb>x[mid]){
			l=mid+1;
		}
		else r=mid;
		mid=(l+r)/2;
	}
	return mid-1;
}
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>c>>t;
	while(t--){
		flag=false;
		cin>>n>>q;
		for(long long i=1;i<=n;i++) cin>>a[i];
		for(long long i=1;i<=n;i++) cin>>x[i];
		while(q--){
			flag=false;
			cin>>b>>y>>r;
			fx=0;
			if(y>x[n]) cout<<b<<' ';
			else{
				long long findy=find(y);
				if(y==x[findy+1]) y=findy+1;
				else{
					if(r>=x[findy+1]-y){
						r-=x[findy+1]-y;
						if(b>=a[findy+1]) b+=a[findy+1];
						else fx=1,flag=true;
						y=findy+1;
					}
					else{
						cout<<b<<' ';
						continue;
					}
				}
				if(r==0) cout<<b<<' ';
				else{
					while(r>=0){
						if(fx==0){
							if(y>=n){
								r=-1;
								break;
							}
							if(r>=x[y+1]-x[y]){
								if(b>=a[y+1]) b+=a[y+1];
								else{
									if(flag){
										r=-1;
										break;
									}
									else fx=1,flag=true;
								}
								r-=x[y+1]-x[y];
								y++;
							}
							else{
								r=-1;
							}
						}
						else{
							if(y<=1){
								r=-1;
								break;
							}
							if(r>=x[y]-x[y-1]){
								if(b>=a[y-1]) b+=a[y-1];
								else{
									if(flag){
										r=-1;
										break;
									}
									else fx=0,flag=true;
								}
								r-=x[y]-x[y-1];
								y--;
							}
							else{
								r=-1;
							}						
						}
					}
					cout<<b<<' ';			
				}
			}
		}
		cout<<endl;		
	}
	return 0;
}
