#include<iostream>
#include<cstring>
#include<cstdio>
using namespace std;
long long int c,t,n,q,a[500005],x[500005],b,y,time,w[20000005],bj=1,num[500005],f[20000005],i,j;
unsigned long long int r;
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>c>>t;
	while(t--){
		cin>>n>>q;
		memset(a,0,sizeof(a));
		memset(f,0,sizeof(f));
		memset(w,0,sizeof(w));
		memset(x,0,sizeof(x));
		memset(num,0,sizeof(num));
		time=0;
		for(i=1;i<=n;i++){
			cin>>a[i];
		}
		for(i=1;i<=n;i++){
			cin>>x[i];
		}
		for(i=1;i<=q;i++){
			for(j=1;j<=n;j++){
				w[x[j]]=a[j];
			}
			cin>>b>>y>>r;
			time=0;
			for(j=y+1;;j=j+bj){
				time++;
				if(f[j]==-1||j>x[n]){
					break;
				}
				if(w[j]!=0){
					if(b>=w[j]){
						b=b+w[j];
						w[j]=0;
					}
					else if(b<w[j]){
						bj=0-bj;
						f[j]=-1;
					}
				}
				if(time>=r){
					break;
				}
			}
			num[i]=b;
		}
		for(i=1;i<=q;i++){
			cout<<num[i]<<" ";
		}
		cout<<endl;
	}
	return 0;
}
