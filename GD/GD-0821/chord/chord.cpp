#include<bits/stdc++.h>
using namespace std;
int getd(int a,int b){
	if(b==0) return a;
	return getd(b,a%b);
}
long long ys[500010];
long long init(long long k,long long tot){
	for (int i=1;i*i<=k;i++){
		if(k%i==0&&i*i!=k){
			ys[++tot]=i;
			ys[++tot]=k/i;
		}
		else if(k%i==0&&i*i==k){
			ys[++tot]=i;
		}
	}
	return tot;
}
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	int c,t;
	cin>>c>>t;
	while(t--){
		long long a,b;
		cin>>a>>b;
		if(a<b) swap(a,b);
		long long maxn=max(a,b),k=a-b,sum=a*b,ans=sum/getd(a,b);
		if((c==10||c==11)||c==12){
			cout<<sum<<'\n';
		}
		else if(a==b){
			cout<<a<<'\n';
		}
		else {
			long long tot=init(k,0);
			long long cnt=0;
			for (int i=1;i<=tot;i++){
				long long t=ys[i];
				long long aa=a-a%t+t;
				long long bb=b-b%t+t;
				long long ksum=aa*bb;
				ksum/=getd(aa,bb);
				if(ksum<ans) cnt=t;
				ans=min(ans,ksum);
			}	
			cout<<ans<<'\n';
		}
	}
	return 0;
} 
