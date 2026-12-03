#include<bits/stdc++.h>
using namespace std;
long long a[500010],x[500010];
bool d[500010];
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	int c,t;
	cin>>c>>t;
	for(int l=0;l<t;l++){
		int n,q;
		cin>>n>>q;
		for(int i=0;i<n;i++)cin>>a[i];
		for(int i=0;i<n;i++)cin>>x[i];
		for(int i=0;i<=q;i++){
			for(int h=0;h<n;h++){
				d[i]=0;
			}
			long long b,y,r;
			cin>>b>>y>>r;
			int j;
			for(j=0;j<n;j++){
				if(y<=x[j])break;
			}
			if(j>n-1)cout<<b<<endl;
			else{
				r-=(x[j]-y);
				if(r<0){
					cout<<b<<' ';
					break;
				}
				bool t=1;
				int rj=j,lj=j-1;
				while(r>=0){
					if(t){
						if(b>=a[rj]){
							b+=a[rj];
							if(rj+1>=n)break;
							r-=x[rj+1]-x[rj];
							rj++;
						}
						else{
							t=0;
							r-=x[rj]-x[lj];
						}
					}
					else{
						if(b>=a[lj]){
							b+=a[lj];
							if(lj-1<0)break;
							r-=x[lj]-x[lj+1];
							lj--;
						}
						else{
							t=1;
							r-=x[rj]-x[lj];
						}
					}
				}
				cout<<b<<' ';
			}
		}
	}
	cout<<endl;
}
