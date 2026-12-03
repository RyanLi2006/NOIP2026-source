#include<bits/stdc++.h>
using namespace std;
const int N=5000010;
long long c,t,a,b,d,n,aa[N],p[N],cnt,ans;
void dfs(int k,long long sum){
	if(k==cnt+1){
		long long x;
		if(a%sum==0)x=a;
		else x=(a/sum+1)*sum;
		ans=min(ans,x*(x/sum+d/sum));
		return;
	}
	dfs(k+1,sum);
	long long z=1;
	for(int i=1;i<=p[k];i++){
		z*=aa[k];
		dfs(k+1,sum*z);
	}
	return;
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c>>t;
	while(t--){
		cnt=0;
		ans=0x3f3f3f3f3f3f3f3f;
		cin>>a>>b;
		if(a>b)swap(a,b);
		d=b-a;
		if(d==0){
			cout<<a<<endl;
			continue;
		}
		n=d;
		for(int i=2;i<=n/i;i++){
			if(n%i==0){
				aa[++cnt]=i;
				p[cnt]=0;
				while(n%i==0){
					p[cnt]++;
					n/=i;
				}
			}
		}
		if(n!=1){
			aa[++cnt]=n;
			p[cnt]=1;
		}
		dfs(1,1);
		cout<<ans<<endl;
	}
	return 0;
} 
/*
0 7
5 11
9 9 
8 3
3 8
4 13
999999999 1000000000
398999 1198999
*/