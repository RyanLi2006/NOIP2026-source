#include<bits/stdc++.h>
using namespace std;
#define int long long
int read(){
	int x=0,f=1;char c=getchar();
	while(c<'0'||c>'9'){if(c=='-')f=-1;c=getchar();}
	while('0'<=c&&c<='9')x=x*10+c-'0',c=getchar();
	return x*f;
}
/*
间隔是lcaab
t100
b-a为定值，设为k 
设k=xa，lca(a,a+xa)=a*lca(1,1+x)
本题不要求O1得出答案，所以可以尝试 
发现性质，在lca等于b时，在操作新的答案必大于b不优 
显然lca在一段时间内是大于b的，那么有没有可能这段时间答案更加好 
在k>=a时，存在情况使lca=b，k%a==0时成立，且此时a最小 
在k<a时，不存在情况使lca=b，而且样例没有这种类型数据 
gcdab=gcdbk，k定值，b%k==0时他取最大 
终于做完了，吓死我了还以为我要卡在这 
*/ 
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int c=read(),T=read();
	while(T--){
		int a=read(),b=read();
		if(a>b)swap(a,b);
		if(a==b){
			cout<<b<<"\n";
			continue;
		}
		if(b-a==1){
			cout<<a*b<<"\n";
			continue;
		}
		if(b%a==0){
			cout<<b<<"\n";
			continue;
		}
		int k=b-a;
		if(k>=a){
			int ans=1e15;
			for(int i=1;i*i<=k;i++){
				if(k%i==0){
					int u=i,v=k/i;
					if(u>=a)ans=min(ans,u);
					if(v>=a)ans=min(ans,v);
				}
			}
			b+=ans-a;
			a=ans;
			cout<<(a/__gcd(a,b))*b<<"\n";
		}
		else {
			int s=k-(b%k==0?k:b%k);
			b+=s,a+=s;
			cout<<(a/k)*b<<"\n";
		}
	}
	return 0;
} 
