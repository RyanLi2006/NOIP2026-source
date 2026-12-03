#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N=1e6,A=1e18,mod=1e9+7;
int c,t,n,p,a[N],sum;
int pow(int x,int y)
{
	int ans=1;
	while(y)
	{
		if(y&1)ans*=x;
		y>>=1;
		x*=x;
		x%=mod;
		ans%=mod;
	}
	return ans;
}
signed main()
{
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    //freopen(".in","r",stdin);
    //freopen(".out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
    cin>>c>>t;
    while(t--)
    {
    	cin>>n>>p;
    	for(int i=1;i<=n;i++)cin>>a[i];
    	cout<<pow(n+1,n)<<'\n';
	}
    return 0;
}
/*
8:30 fa ti
8:34 kai T1
9:14 miao T1
9:15 kai T2
9:57 xiang chu T2 jia zuo fa
10:11 da zhu shi
10:39 sao le yi yan T3,T4,xie le ge gui zhi dao neng pain duo shao de pian fen
10:45 jue ding si ke T2
11:05 mao si xiang chu T2 zheng jie
11:53 hao xiang guo T2 le
12:11 bu dui wo T2 hao xiang si le,QAQ
12:23 fa xian zi ji T2 xie de shi xian duan shu er fen,ran er bing mei you dan diao xing
12:24 shi yi zhi ci,xian shua qi ba
12:25 wo hai neng zheng!!!
13:00 jie shu,li chang
de fen:100+[0,40]+[0,16]+0=[100,156]?
yi deng wu wang le,QAQ
mei shi er,wo cai chu er,hai you ji hui
*/
