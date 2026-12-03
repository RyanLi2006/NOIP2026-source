#include<bits/stdc++.h>
using namespace std;
long long a[5005],mod=1000000007;
int main(){
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	long long id,t;
	cin>>id>>t;
	while(t--){
		long long n,p,an=1;
		cin>>n>>p;
		for(long long i=1;i<=n;i++){
			cin>>a[i];
			long long f=(i==1?n:n-1);
			if(a[i]==0){
				f++;
			}
			an=an*f%mod;
		}
		cout<<an<<'\n';
	}
	return 0;
}
