#include<bits/stdc++.h>
using namespace std;
#define int long long
int c,t,n,P,a[10],d[10],cnt[10][10],p[10],ans,mod=1000000007;
int check(int l,int r){
	if(r<l)
		return 1;
	for(int i=l;i<=r;i++)
		if(d[i]<l||d[i]>r)
			return 0;
		else
			p[i]=d[i];
	for(int i=l;i<=r;i++){
		for(int j=l;j<=r;j++)
			cnt[i][j]=0;
	}
	for(int i=l;i<=r;i++){
		int j=i,lcnt=0;
		while(j!=p[j]){
			if(lcnt>10)
				return 0;
			lcnt++;
			cnt[j][i]++;
			j=p[j];
		}
	}
	int ok=1;
	for(int i=l;i<=r;i++){
		if(!p[i])
			continue;
		for(int j=l;j<=r;j++)
			if(cnt[i][j]&&((j-i)*(j-p[i])<0))
				return 0;
	}
	return 1;
}
int qpow(int a,int b){
	if(!b)
		return 1;
	int t=qpow(a,b/2);
	t=t*t%mod;
	if(b&1)
		return a*t%mod;
	return t;
}
void gen(int cur){
	if(cur==n+1){
		int ok=0;
		for(int i=0;i<(1<<n+1);i+=2){
			int tcnt=1,lst=1;
			for(int j=1;j<=n;j++){
				if(((1<<j)&i)){
					if(d[j]!=a[j])
						tcnt=0;
					tcnt&=check(lst,j-1);
					lst=j+1;
				}
			}
			tcnt&=check(lst,n);
//			cout<<i<<"-"<<tcnt<<endl;
			ok|=tcnt;
		}
		if(ok){
			int sum=0;
			for(int i=1;i<=n;i++)
				sum+=d[i];
//		for(int i=1;i<=n;i++)
//			cout<<d[i]<<" ";
//		cout<<endl;
//			cout<<"sum!"<<sum<<endl;
			ans=(ans+qpow(P,sum))%mod;
		}
		return;
	}
	if(a[cur]==0){
		d[cur]=0;
		gen(cur+1);
	}
	for(int i=1;i<=n;i++){
		d[cur]=i;
		gen(cur+1);
	}
}
signed main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	scanf("%lld%lld",&c,&t);
	while(t--){
		cin>>n>>P;
		for(int i=1;i<=n;i++)
			cin>>a[i];
		ans=0;
//		d[1]=4;
//		d[2]=3;
//		d[3]=3;
//		d[4]=1;
//		cout<<check(1,4);
//		gen(n+1);
		gen(1);
		cout<<ans<<endl;
//		for
	}
} 
