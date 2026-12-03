#include<bits/stdc++.h>
using namespace std;
map<int,int>m;
int n,q;
long long sum;
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	int c,t;
	cin>>c>>t;
	while(t--){
		int a[2010]={},b[2010]={};
		cin>>n>>q;
		for(int i=1;i<=n;i++)cin>>a[i];
		for(int i=1;i<=n;i++)cin>>b[i];
		for(int i=1;i<=n;i++)m[b[i]]=a[i];
		for(int i=1;i<=q;i++){
			long long x,y,r;
			cin>>x>>y>>r;
			sum=x;
			int dx=1;
			while(r--){
				y+=dx;
				if(m[y]>0){
					if(x>=m[y]){
						sum+=m[y];
					}
					else{
						dx=-dx;
					}
				}
			}
			cout<<sum<<" ";
		}
		cout<<endl;
		for(int i=1;i<=n;i++)m[b[i]]=0;
	}
	fclose(stdin);
	fclose(stdout);
	return 0;
}
