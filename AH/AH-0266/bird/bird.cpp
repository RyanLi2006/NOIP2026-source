#include<iostream>
#define I 1000000007
using namespace std;
int c,t,n,a[5005];
long long p,cnt;
int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	cin>>c>>t;
	while(t--){
		cin>>n>>p;
		cnt=0;
		for(int i=1;i<=n;i++){
			cin>>a[i];
			a[i]=0;
		}long long ans=1;
		if(n%2==1){
			for(int i=1;i<=(n*n+1)/2;i++){
				//fanganshu==i
				ans*=p;
				ans%=I;
				cnt+=ans;
				cnt%=I;
			}for(int i=(n*n+1)/2+1;i<=n*n;i++){
				//fanganshu=n*n-i+1
				ans/=p;
				ans%=I;
				cnt+=ans;
				cnt%=I;
			}cout<<cnt<<endl;
		}else{
			for(int i=1;i<=n*n/2;i++){
				//fanganshu==i
				ans*=p;
				cnt+=ans;
				ans%=I;
				cnt%=I;
			}cnt+=ans;
			cnt%=I;
			for(int i=n*n/2+2;i<=n*n;i++){
				ans/=p;
				cnt+=ans;
				ans%=I;
				cnt%=I;
			}cout<<cnt<<endl;
		}
	}
	fclose(stdin);
	fclose(stdout);
	return 0;
}
