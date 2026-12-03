#include<bits/stdc++.h>
using namespace std;
const int N=5e5+10;
int c,t;
long long n,q,a[N],x[N];
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>c>>t;
	while(t--){
		cin>>n>>q;
		for(int i=1;i<=n;i++)	cin>>a[i];
		for(int i=1;i<=n;i++)	cin>>x[i];
		while(q--){
			long long b,y,r;
			cin>>b>>y>>r;
			if(y>x[n]){
				cout<<b<<" ";
				continue;
			}
			if(y<x[1]){
				for(int i=1;i<=n;i++){
					if(x[i]-y<=r&&b>=a[i]){
						b+=a[i];
						r-=(x[i]-y);
						y=x[i];
					}
					else{
						break;
					}
				}
				cout<<b<<" ";
				continue;
			}
			long long l,h;
			for(int i=1;i<=n;i++){
				if(y>=x[i]&&y<=x[i+1]){
					l=i;
					h=i+1;
					break;
				}
			}
			bool f=true;//trueÏòÓÒ£¬falseÏò×ó
			int o=0;
			while(true){
				if(f==true){
					if(x[h]-y<=r){
						r=r-(x[h]-y);
						y=x[h];
						if(b>=a[h]){
							b+=a[h];
							h++;
							o=0;
						}
						else{
							f=false;
							o++;
						}
					}else{
						break;
					}
					
					if(h>n){
						break;
					}
				}
				else{
					if(y-x[l]<=r){
						r=r-(y-x[l]);
						y=x[l];
						if(b>=a[l]){
							b+=a[l];
							l--;
							o=0;
						}
						else{
							f=true;
							o++;
						}
					}else{
						break;
					}
					
					if(l<1){
						break;
					}
				}
				
				if(o==2){
					break;
				}
			} 
			cout<<b<<" ";
		}
		cout<<'\n';
	}
	return 0;
} 
