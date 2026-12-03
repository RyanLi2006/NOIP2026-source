#include<iostream>
#include<map>
using namespace std;
const int N=5005;
const long long mod=1e9+7;
int c,t,n,p,a[N];
long long ans;
map<string,bool> bj;//反正n<=6
long long ksm(long long x,long long y)
{
	long long sum=1;
	while(y)
	{
		if(y&1){sum=sum*x%mod;}
		x=x*x%mod;
		y>>=1;
	}
	return sum;
}
void dfs(string s)
{
	if(bj[s]){return ;}
	bj[s]=1;
	long long S=0;
	for(int i=0;i<s.length();i++)
	{
		int wow=s[i]-'0';
		S+=wow;
	}
	ans+=ksm(p,S);
	ans%=mod;
	for(int i=0;i<n;i++)
		for(int j=i;j<n;j++)
			for(int x=i+1;x<=j+1;x++)
			{
				string c=s;
				for(int k=i;k<=j;k++){c[k]=x+'0';}
				dfs(c);
			}
}
int main()
{
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cin>>c>>t;
	while(t--)
	{
		cin>>n>>p;
		ans=0;
		string gugugu="";
		for(int i=1;i<=n;i++){cin>>a[i];gugugu+=a[i]+'0';}
		dfs(gugugu);
		cout<<ans<<"\n";
	}
	return 0;
} 
//A如何做？ 好像是全排列，但是n=16 
//满级暴力已完成！=） RP++!

//健忘的症状这种
//赶春的人
//该向左或向右 
//你看我这手里的胭脂虫
//像不像那晚春的花骨朵
//去年的严冬太寒冷
//天寒地冻日不升
//去年的街道
//太冷清
//空巷孤影它伤人情 
