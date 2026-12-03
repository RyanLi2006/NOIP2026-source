#include<bits/stdc++.h>
using namespace std;
const int mod=1e9+7;
const int N=5e3+5;
int c,t;
int n,p;//n为人家数,p为求和所用的值 
int a[N];
long long ans;
long long sum;
long long num=1;
int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	cin>>c>>t;
	while(t--){
		ans=0;
		sum=0;
		num=1;
		cin>>n>>p;
		for(int i=1;i<=n;i++){
			cin>>a[i];
			sum+=1;
		}
		for(int i=1;i<=n;i++){
			num=1;
			for(int j=1;j<=sum;j++){
				num*=p;
				num%=mod;
			}
			ans+=num;
			ans%=mod;
		}
		cout<<ans<<endl;
	}
	return 0;
}
