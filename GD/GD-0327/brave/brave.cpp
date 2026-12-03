#include<bits/stdc++.h>
using namespace std;
int c,t,n,q,d;
long long a[500005],x[500005],b,y,r;
int e[500005],f;
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	cin>>c>>t;
	while(t--){
		cin>>n>>q;
		for(int i=1;i<=n;i++){
			cin>>a[i];
		}
		for(int i=1;i<=n;i++){
			cin>>x[i];
		}
		for(int i=1;i<=q;i++){
			cin>>b>>y>>r;
			if(y>x[n]){
				cout<<b<<" ";
				continue;
			}
			d=1;
			int j;
			if(y<x[1]){
				j=0;
			}else{
				int l=1,r=n,mid;
				while(l+5<r){
					mid=(l+r)>>1;
					if(x[mid]>y){
						r=mid;
					}else{
						l=mid;
					}
				}
				for(j=l;j<=r;j++){
					if(x[j]>y){
						j--;
						break;
					}
				}
			}
			for(int j=1;j<=n;j++){
				e[j]=1;
			}
			f=0;
			while(1){
				while(1){
					if(j+d>n||j+d<1){
						f=1;
						break;
					}
					r-=abs(x[j]-x[j+d]);
					if(r<0){
						f=1;
						break;
					}
					j+=d;
					if(e[j]){
						break;
					}
				}
				if(f)break;
				if(b>=a[j]){
					b+=a[j];
					e[j]=0;
				}else{
					if(e[j]==2){
						break;
					}
					d=-d;
					e[j]=2;
				}
			}
			cout<<b<<" ";
		}
		cout<<endl;
	}
	return 0;
} 
