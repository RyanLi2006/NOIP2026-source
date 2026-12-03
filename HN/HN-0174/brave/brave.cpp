#include<bits/stdc++.h>
using namespace std;
int c,t,n,q,a[500001],x[500001],b,y,cf[500001],wei,w;
long long r,qzh[500001],ans;
bool f[500001],flag,fl,fla[2];
int tp(int xi){
	int l=1,r=n,mid;
	while(l<r-1){
		mid=(l+r)/2;
		if(x[mid]<xi){
			l=mid;
		}else{
			r=mid;
		}
	}
	return r;
}
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>c>>t;
	for(int i=1;i<=t;i++){
		cin>>n>>q;
		for(int j=1;j<=n;j++){
			cin>>a[j];
			qzh[j]=qzh[j-1]+a[j];
			cf[j]=a[j]-a[j-1];
		}
		for(int j=1;j<=n;j++){
			cin>>x[j];
		}
		for(int j=1;j<=q;j++){
			for(int k=1;k<=n;k++){
				f[k]=0;
			}
			cin>>b>>y>>r;
			if(x[n]<y){
				cout<<b<<' ';
				continue;
			}
			if(x[1]>y){
				wei=1;
			}else{
				wei=tp(y);
			}
			fl=0;
			flag=0;
			while(r>0){
				fla[1]=0;
				fla[0]=0;
				for(int k=wei;x[k]-y<=r;k++){
					//cout<<k<<endl;
					w=k;
					//cout<<a[k]<<' '<<b<<endl;
					if(a[k]>b){
						flag=1;
						break;
					}
					if(f[k]==0){
						f[k]=1;
						b+=a[k];
						fla[0]=1;
					}
					if(k==n){
						fl=1;
						break;
					}
				}
				r-=(x[w]-y);
				if(fl==1){
					r=0;
				}
				if(r==0){
					break;
				}
				if(flag==0){
					r=0;
					break;
				}
				wei=w-1;
				r-=x[w]-x[w-1];
				flag=0;
				for(int k=wei;y-x[k]<=r;k--){
					if(a[k]>b){
						flag=1;
						break;
					}
					if(f[k]==0){
						f[k]=1;
						b+=a[k];
						fla[1]=1;
					}
					w=k;
					if(k==1){
						fl=1;
						break;
					}
				}
				r-=(y-x[w]);
				if(fl==1){
					r=0;
				}
				if(r==0){
					break;
				}
				if(flag==0){
					r=0;
					break;
				}
				wei=w+1;
				r-=x[w+1]-x[w];
				flag=0;
				if(fla[0]==0&&fla[1]==0){
					break;
				}
			}
			cout<<b<<' ';
		}
		cout<<endl;
	}
	//0 2 5 2 1 1 1 1 1 1 2 3 4 5 1 0 2 1 6 100 6 4 5 6 8 5 7 1 -5 -2 1 4 7 9 6 0 10 11 8 100 100 2 1 4 5 1000000000000000
	//big#Surprise@26
	return 0;
}
