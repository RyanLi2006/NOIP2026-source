#include<bits/stdc++.h>
using namespace std;
const int N=1e7+5;
long long c,t,n,q,a[N],x[N],b,y,r;
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>c>>t;
	while(t--){
		cin>>n>>q;
		for(int i=1;i<=n;i++)cin>>a[i];
		for(int i=1;i<=n;i++)cin>>x[i];
		while(q--){
			cin>>b>>y>>r;
			long long f=1,o=0;
			for(int i=1;i<=n;i++){
				if(x[i]<y)continue;
				else{
					o=i;
					break;
				}
			}
			for(int i=o;i<=n;i++){
				if(r<0)break;
				if(f==-1)i-=2;
				if(a[i]>b&&a[i-1]>b&&f==1)break;
				if(a[i]>b&&a[i+1]>b&&f==-1)break;
				if(i<=0)break;
				if(x[i]==y){
					if(b>=a[i])b+=a[i];
					else f*=-1;
				}else{
					r=r-abs(x[i]-y);
					if(r<0)break;
					y=x[i];
					if(b>=a[i])b+=a[i];
					else f*=-1;
				}
			}
			cout<<b<<" ";
		}
		cout<<endl;
	}
	return 0;
}
