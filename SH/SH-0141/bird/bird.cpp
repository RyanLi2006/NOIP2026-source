#include<bits/stdc++.h>
using namespace std;
const long long z=1e9+7;
long long c,t,n,p;
long long mypow(long long ds,long long t){
	long long res=1;
	while(t>0){
		if(t%2==1){
			res*=ds;
			res%=z;
		}
		ds*=ds;
		t/=2;
		ds%=z;
	}
	return res%z;
}
bool temp[1005];
long long arr[30][3]={{0,0,0},{0,0,0},{0,0,3},{0,2,0},{1,0,0},{0,2,3},{0,2,2},{0,3,3},{1,0,3},{1,1,0},{1,2,0},{2,2,0},{1,1,1},{1,1,2},{1,1,3},{1,2,1},{1,2,2},{1,2,3},{1,3,3},{2,2,1},{2,2,2},{2,2,3},{2,3,3},{3,2,2},{3,2,3},{3,3,3}};
signed main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	cin>>c>>t;
	while(t--){
		memset(temp,0,sizeof(temp));
		cin>>n>>p;
		if(n==1){
			long long q;
			cin>>q;
			if(q==0){
				cout<<(1+p)%z<<'\n';
			}else{
				cout<<p%z<<'\n';
			}
		}else if(n==2){
			long long q,r;
			cin>>q>>r;
			if(q==0&&r==0){
				cout<<(1+p+p*p*2%z+mypow(p,3)+mypow(p,4))%z<<'\n';
			}else if(q==0&&r==1||q==2&&r==0){
				cout<<(p+p*p*2%z+mypow(p,3)+mypow(p,4))%z<<'\n';
			}else if(q==0&&r==2){
				cout<<(p*p*2%z+mypow(p,3)+mypow(p,4))%z<<'\n';
			}else if(q==1&&r==0){
				cout<<(p+p*p%z+mypow(p,3)+mypow(p,4))%z<<'\n';
			}else if(q==1&&r==1||q==1&&r==2||q==2&&r==2){
				cout<<(p*p%z+mypow(p,3)+mypow(p,4))%z<<'\n';
			}else if(q==2&&r==1){
				cout<<(p*p%z+mypow(p,3)*2+mypow(p,4))%z<<'\n';
			}
		}else if(n==3){
			long long q,r,s;
			cin>>q>>r>>s;
			for(long long i=1;i<=25;i++){
				long long sum=0;
				if(q!=0&&arr[i][0]==0){
					sum=sum+100*q;
				}else{
					sum=sum+100*arr[i][0];
				}
				if(r!=0&&arr[i][1]==0){
					sum=sum+10*r;
				}else{
					sum=sum+10*arr[i][1];
				}
				if(s!=0&&arr[i][2]==0){
					sum=sum+s;
				}else{
					sum=sum+arr[i][2];
				}
				temp[sum]=1;
			}
			long long res=0;
			for(long long i=0;i<=333;i++){
				if(temp[i]){
					res=res+mypow(p,i/100+i%10+(i/10)%10);
					res%=z;
				}
			}
			cout<<res<<'\n';
		}
	}
	return 0;
}

