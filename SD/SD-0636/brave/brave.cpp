#include<bits/stdc++.h>
using namespace std;
const int N=6e5+50;
int c,t;
long long a[N],x[N],z[N],ont=0;
long long b,y,r;
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>c>>t;
	int n,q;
	while(t--){
		cin>>n>>q;
		for(int i=1;i<=n;i++)
		cin>>a[i];
		for(int i=1;i<=n;i++){
		cin>>x[i];
		z[x[i]]=a[i];			
		}
//		while(q--){
//			cin>>b>>y>>r;
//			r=r-1;
//			while(r>=0){
//				r--,y++;
//				if(z[y]>b){
//					ont=r-1;
//					r=-1;
//				}
//				else{
//				b+=z[y];
//				z[y]=0;
//			}
//			}
//			if(ont>0){
//				while(ont>=0){
//				ont--,y--;
//			if(z[y]>b){
//				ont=-1;
//			}
//			else{
//				b+=z[y];
//				z[y]=0;
//			}
//				}
//			}
//			cout<<b<<" ";
//		}
		while(q--){
			cin>>b>>y>>r;
			while(r--){
				y++;
				if(b>=z[y]){
					b+=z[y];
					z[y]=0;
				}
				else break;
			}
			cout<<b<<" ";
		}
		cout<<endl;
	}
	return 0;
} 
