#include<bits/stdc++.h>
using namespace std;
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	int c,t;
	cin>>c>>t;
	for(int i=1;i<=t;i++){
		int a[100000]={0};
		int x[100000]={0};
		int n,q;
		cin>>n>>q;
		for(int g=1;g<=n;g++){
			cin>>a[g];
			//cout<<a[1];
		}
		for(int gg=1;gg<=n;gg++){
			cin>>x[gg];
			//cout<<a[gg];
		}
		for(int j=1;j<=q;j++){
			//cout<<"hhh";
			int aa[100000];
			for(int z=1;z<=n;z++){
				aa[z]=a[z];
			}
			//cout<<a[1]<<" "<<aa[1];
			int b,y;
			long long r;
			cin>>b>>y>>r;
			long long timee=0;
			int dp=1;
			int now=n+1;
			for(int l=0;l<=n;l++){
				if(x[l]>y){
					//cout<<9;
					now=l;
					break;
				}
			}
			//cout<<now<<" "<<n;
			while(timee<=r){
				if(dp==1){
					if(now==n+1){
						//cout<<"?";
						break;
					}
					timee+=x[now]-y;
					y=x[now];
					if(b>=aa[now]){
					    b=b+aa[now];
					    //cout<<aa[now];
					    //cout<<"b"<<b<<"b";
					    //cout<<aa[now];
					    aa[now]=0;
					}
					else{
						dp=dp*1;
						now--;
					}
					now++;
				}
				if(dp==-1){
					if(now==1){
						break;
					}
					timee+=y-x[now-1];
					y=x[now-1];
					if(b>=aa[now-1]){
					    b=b+aa[now-1];
					    //cout<<"b"<<b<<"b";
					    aa[now-1]=0;
					}
					else{
						dp=dp*(-1);
						now++;
					}
					now--;
				}
			}
			cout<<b<<" ";
		}
		cout<<endl;
	}
	return 0;
} 
