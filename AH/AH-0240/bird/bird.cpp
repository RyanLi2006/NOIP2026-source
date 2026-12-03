#include<bits/stdc++.h>
using namespace std;
const long long mod=1e9+7;
long long num=0;
long long snt=0;
long long wk[201][201];
long long cnt[1001];
void work(long long a,long long sum,long long snt,long long tp){
	if(tp>a){
		//cout<<a<<" "<<sum<<" "<<cnt[sum]<<"\n";
		num+=cnt[sum]%mod;
		return;
	}
	if(snt>0)
		for(int i=0;i<=a;i++)
			work(a,sum+i,snt-1,tp+1);
	else
		for(int i=1;i<=a;i++)
			work(a,sum+i,snt,tp+1);
}
int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	long long c,t;
	cin>>c>>t;
	while(t--){
		long long a,b;
		cin>>a>>b;
		cnt[0]=1;
		for(int i=1;i<=1000;i++)
			cnt[i]=cnt[i-1]*b%mod;
		num=0;
		snt=0;
		for(int i=1;i<=a;i++){
			 long long c;
			 cin>>c;
			 if(c==0)
				snt++;
		}
		work(a,0,snt,1);
		cout<<num<<"\n";
	}
}
