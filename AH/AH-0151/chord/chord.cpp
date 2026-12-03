#include<bits/stdc++.h>
using namespace std;
long long n,m,sum,ans,t,a,c;
long long p(int l,int x){
	ans=0;
	for(int i=1;i*i<=x;i++){
		if(x%i==0){
			if(i>=l){
				ans=i;
				return ans;
			}else if(x/i>l){
				ans=x/i;
			}
		}
	}
	return ans;
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c>>t;
	while(t--){
		cin>>n>>m;
		if(n>m){
			swap(n,m);
		}
		sum=m-n;
		long long x=p(n,sum);
		if(x!=0)
		cout<<p(n,sum)+sum<<endl;
		else{
			if(sum!=0){
				x=(n+sum-1)/sum;
				cout<<(x*x+x)*sum<<endl;	
			}else{
				cout<<n<<endl;
			}
		}
	}
	return 0;
}
