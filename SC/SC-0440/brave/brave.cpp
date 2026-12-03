#include<bits/stdc++.h>
using namespace std;
struct e{
	int b,y,r;
}yz[10000];
int a[1000],x[1000],d[1000];
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	int c,t;
	cin>>c>>t;
	while(t--){
		int n,q;
		cin>>n>>q;
		memset(a,0,sizeof(a));
		memset(x,0,sizeof(x));
		memset(yz,0,sizeof(yz));
		memset(d,0,sizeof(d));
		for(int i=1;i<=n;i++){
			cin>>a[i];
		}
		for(int i=1;i<=n;i++){
			cin>>x[i];
			d[x[i]]=a[i];
		}
		while(q--){
			int b=0,y=0,r=0;
			cin>>b>>y>>r;
			bool p=1;
				y++; 
			while(r--){
				if(p){
					if(d[y]>b) p=0;
					else {
						b+=d[y];
						y++;
					}
				}else{
					if(d[y]>b) p=1;
					else{
						b+=d[y];
						y--;
					}
				}	
			}cout<<b<<" ";
		}
		cout<<endl;
	}
	return 0;
} 