#include<bits/stdc++.h>
using namespace std;
using LL=long long;
const int N=5e3+5,M=1e9+7;
void read(int &x){
	char ch=getchar();
	int sig=1;x=0;
	while(ch<'0'||ch>'9'){
		if(ch=='-')sig=-1;ch=getchar();}
	while(ch>='0'&&ch<='9')
		x=x*10+ch-'0',ch=getchar();
	x*=sig;
}
LL fast_pow(LL x,LL y){
	LL res=1;
	while(y){
		if(y&1)(res*=x)%=M;
		(x*=x)%=M,y>>=1;
	}
	return res;
}
int C,T,n,p;
LL ans;
int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	read(C),read(T);
	while(T--){
		read(n),read(p),ans=0;
		vector<int>a;
		a.resize(n);
		for(int i=0;i<n;++i)
			read(a[i]);
		vector<vector<int>>tot;
		tot.emplace_back(a);
		for(int i=1;i<=n;++i){
			vector<vector<int>>tmp;
			for(vector<int>t:tot)
				for(int j=1;j<=n;++j)
					for(int l=1;l<=j;++l){
						vector<int>tt=t;
						int r=l;
						while(r<j)tt[r-1]=j,r++;
						while(r<=n)tt[r-1]=j,tmp.emplace_back(tt),r++;
					}
			tmp.emplace_back(a);
			sort(tmp.begin(),tmp.end());
			int len=unique(tmp.begin(),tmp.end())-tmp.begin();
			tot.clear(),tot.resize(len);
			for(int j=0;j<len;++j)
				tot[j]=tmp[j];
		}
		for(vector<int>i:tot){
			LL sum=0;
			for(int j=0;j<n;++j)
				sum+=i[j];
			(ans+=fast_pow(p,sum))%=M;
		}
		printf("%lld\n",ans);
	}
	return 0;
}
