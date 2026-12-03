#include<bits/stdc++.h>
using namespace std;
const int N=1e5+10;
int c,t,zs[N],cs[N],xh;
int zdg(int x,int y){
	for(int i=1;i<=x;i++){
		if(y*i%x==0){
			return i;
		}
	}
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c>>t;
	for(int i=2;i<=1e5;i++){
		for(int j=2;j<=1e5/i;j++){
			zs[i*j]=1;
		}
	}
	for(int i=2;i<=1e5;i++){
		if(zs[i]==0)
			cs[++xh]=i;
	}
	while(t--){
		long long a,b;
		cin>>a>>b;
		if(a>b) swap(a,b);
		int t=b-a,tx;
		tx=t;
		if(t==1){
			cout<<a*b<<endl;
			continue;
		}
		if(a==1){
			cout<<b<<endl;
			continue;
		}
		if(a==b){
			cout<<a<<endl;
			continue;
		}
		int f=0;
		for(int i=2;i<=sqrt(t);i++){
			if(t%i==0){
				f=1;
				break;
			}
		}
		if(f==1){
			if(a>t){
				int tt=t,j=1;
				while(1){
					if(zs[tt]==0){
						t=tt;
						break;
					}
					if(tt%cs[j]!=0) j++;
					else tt/=cs[j];
				}
				if(b%t!=0) b=(b/t+1)*t;
				int n=b/t,m=(b-tx)/t;
				int zd=zdg(m,n);
				cout<<n*zd*t<<endl;
			}else{
				cout<<t*2<<endl;
			}
		}else{
			if(a>t){
				if(b%t!=0) b=(b/t+1)*t;
				int n=b/t,m=(b-tx)/t;
				int zd=zdg(m,n);
				cout<<n*zd*t<<endl;
			}else{
				cout<<t*2<<endl;
			}
		}
	}
	return 0;
} 
