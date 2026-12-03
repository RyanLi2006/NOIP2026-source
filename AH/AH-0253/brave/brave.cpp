#include<bits/stdc++.h>
using namespace std;
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	long long a[500010],x[500010],n,q,b,y,r,c,tt;
	cin>>c>>tt;
	while(tt--){
		cin>>n>>q;
		for(long long i=1;i<=n;i++){
			cin>>a[i];
		}
		for(long long i=1;i<=n;i++){
			cin>>x[i];
		}
		while(q--){
			long long t,fx=1;
			cin>>b>>y>>r;
			for(long long i=1;i<=n;i++){
				if(y>=x[i]&&y<=x[i+1]){
					t=i;
					break;
				}
			}
			for(long long i=1;i<=r;i++){
				if(a[t]>b&&a[t+1]>b){
					break;
				}
				if(fx==1){
					y++;
					if(y==x[t+1]){
						if(b>=a[t+1]){
							b+=a[t+1];
							a[t+1]=0;
						}else{
							fx=-1;
						}
						t++;
						if(a[t]>b&&a[t+1]>b){
							break;
						}
					}else if(y==x[t]){
						if(b>=a[t]){
							b+=a[t];
							a[t]=0;
						}else{
							fx=-1;
						}
						t++;
						if(a[t]>b&&a[t+1]>b){
							break;
						}
					}
				}else if(fx==-1){
					y--;
					if(y==x[t-1]){
						if(b>=a[t-1]){
							b+=a[t-1];
							a[t-1]=0;
						}else{
							fx=1;
						}
						t--;
						if(a[t]>b&&a[t+1]>b){
							break;
						}
					}else if(y==x[t]){
						if(b>=a[t]){
							b+=a[t];
							a[t]=0;
						}else{
							fx=1;
						}
						t--;
						if(a[t]>b&&a[t+1]>b){
							break;
						}
					}
				}
			}
			cout<<b<<" ";
		}
		cout<<endl;
	}
	return 0;
}
