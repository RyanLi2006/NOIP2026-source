#include<bits/stdc++.h>
using namespace std;
long long c,t,n,p,a[5009],b[5009],M=1e9+7,sum;
long long A(long long a,long long x){
	if(x==0) return 1;
	long long ans=1;
	while(x){
		if(x%2==1) ans=ans*a%M;
		a=a*a%M,x/=2;
	}
	return ans%M;
}
int check(){
	for(int i=1;i<=n;i++){
		if(b[i]==0){
			if(a[i]!=0) return 0;
			for(int j=1;j<i;j++)
				if(b[j]>=i) return 0;
			for(int j=i+1;j<=n;j++)
				if(b[j]<=i) return 0;
		}
		else{
			if(b[i]<i){
				for(int j=b[i];j<i;j++){
					if(b[j]!=b[i]){
						if(b[j]>=i){
							if(b[j]==a[j]&&b[i]==a[i]){
								if(j+2==i){
									if(b[2]!=a[2]&&b[2]!=2) return 0;
								}
								if(j+1==i){
									if(i==2){
										if(b[3]!=3&&b[3]!=a[3]) return 0;
									}
									if(i==3){
										if(b[1]!=1&&b[1]!=a[1]) return 0;
									}
								}
							}
							else return 0;
						}
					}
				}
			}
			if(b[i]>i){
				for(int j=i;j<b[i];j++){
					if(b[j]!=b[i]){
						if(b[j]<=i){
							if(b[j]==a[j]&&b[i]==a[i]){
								if(j==i+2){
									if(b[2]!=a[2]&&b[2]!=2) return 0;
								}
								if(j==i+1){
									if(j==2){
										if(b[3]!=3&&b[3]!=a[3]) return 0;
									}
									if(j==3){
										if(b[1]!=1&&b[1]!=a[1]) return 0;
									}
								}
							}
							else return 0;
						}
					}
				}
			}
		}
	}
	return 1;
}
void B(long long ww,long long pp){
	if(ww>n){
		long long cnt=0;
		if(check()==0) return ;
		for(int i=1;i<=n;i++) cnt+=b[i];
		sum=(sum+A(pp,cnt)%M)%M;
		return ;
	}
	for(int i=0;i<=n;i++) b[ww]=i,B(ww+1,pp),b[ww]=a[ww];
}
int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	cin>>c>>t;
	while(t--){
		cin>>n>>p,sum=0;
		for(int i=1;i<=n;i++) cin>>a[i],b[i]=a[i];
		B(1,p);
		cout<<sum<<endl;
	}
	return 0;
}
