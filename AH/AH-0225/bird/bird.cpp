#include<bits/stdc++.h>
using namespace std;
long long C,T,ans,cnt,n,p;
long long a[5005];
void find123(int i,int x,long long sum){
	if(i>n){
		long long k=1;
		for(int j=1;j<=sum;j++){
			k*=p;
		}
		ans+=k;
		return ;
	}
	if(a[i]==0){
		find123(i+1,i+1,sum);
	}
	for(int j=x;j<=n;j++){
		find123(i+1,j,sum+j);
	}
	return ;
}
int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	cin>>C>>T;
	while(T--){
		cin>>n>>p;
		for(int i=1;i<=n;i++){
            cin>>a[i];
			cnt+=a[i];
		}
		find123(1,1,0);
		cout<<ans<<endl;
	}
	return 0;
}

