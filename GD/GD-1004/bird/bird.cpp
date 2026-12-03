#include <bits/stdc++.h>
using namespace std;
const int N=5005;
const int mod=1000000007;
int a[N]; 
int main()
{
	ios::sync_with_stdio(false);
	cin.tie(0);
	
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	
	int c,T=1;
	cin>>c>>T;
	while(T--){
		int n,p,flag=1;
		cin>>n>>p;//数量+回响值 
		for(int i=1;i<=n;i++){
			cin>>a[i];
			if(a[i]!=0)
				flag=0;
		}
		if(flag==1){
			long long sum=1,num=1;
			for(int i=1;i<=n;i++){
				for(int j=1;j<=i;j++){
					num*=p;
				}
				sum+=num;
			}
			cout<<sum%mod<<"\n";
		}
	}
} 
