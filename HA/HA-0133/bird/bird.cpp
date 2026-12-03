#include<bits/stdc++.h>
using namespace std;
int c,t,n,a[5005];
const long long M=1e9+7;
long long km(long long x,long long y){
	if(y==0)return 1;
	if(y==1)return x;
	long long xxx=km(x,y/2);
	if(y%2==0)return xxx*xxx%M;
	else return xxx*xxx%M*x%M;
}

long long p,ans;
int main(){
	ios::sync_with_stdio(0);
	cin.tie(nullptr);
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	cin>>c>>t;
	while(t--){
		cin>>n>>p;
		long long sum=0;
		for(int i=1;i<=n;i++){
			cin>>a[i];
			sum+=a[i];
		}
		for(int i=1;i<=n;i++){
			ans=ans+(sum-a[i])*(n-a[i]+1);
			ans=ans+(n+a[i])*(n-a[i]+1)/2;
		}
		cout<<km(p,ans)<<"\n";
		
	}

	return 0;
}
 
