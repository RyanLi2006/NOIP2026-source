#include<bits/stdc++.h>
#define mod 1000000007
using namespace std;
long long c,t,n,p,a[5005],ans;
map<vector<long long> ,bool>mp;
void read(long long &x){
	x=0;
	int w=1;
	char ch=getchar();
	while(ch<'0'||ch>'9')
	{
		if(ch=='-') w=-1;
		ch=getchar();
	}
	while(ch>='0'&&ch<='9'){
		x=x*10+ch-48;
		ch=getchar();
	}
	x*=w;
}
void write(long long x){
	if(x<0) putchar('-'),x=-x;
	int sta[100],top=0;
	do{
		sta[++top]=x%10;
		x/=10;
	}while(x);
	while(top) putchar(sta[top--]+'0');
	putchar(' ');
}
long long qpow(long long a,long long b)
{
	long long res=1;
	while(b)
	{
		if(b&1) res=res*a%mod;
		a=a*a%mod;
		b>>=1;
	}
	return res;
}
void dfs(vector<long long>b){
	if(mp.count(b)) return ;
	long long sum=0;
	for(int i=0;i<n;i++) sum+=b[i];
	(ans+=qpow(p,sum))%=mod;
	mp[b]=1;
	
	
	for(int i=1;i<=n;i++){
		for(int l=1;l<=i;l++){
			for(int r=i;r<=n;r++){
				
				vector<long long >d=b;
				for(int k=l;k<=r;k++) d[k-1]=i;
				dfs(d);
			}
		}
	}
}
int main()
{
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	read(c);read(t);
	while(t--)
	{
		mp.clear();
		read(n);read(p);
		vector<long long>h;
		for(int i=1;i<=n;i++) read(a[i]),h.push_back(a[i]);
		ans=0;
		dfs(h);
		write(ans);putchar('\n');
	}
	return 0;
}
