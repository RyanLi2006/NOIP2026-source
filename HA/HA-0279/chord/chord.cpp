#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N=1e6,A=1e18;
int t,c,a,b,d,f,i;
vector<int>e[101];
int g(int x,int y)
{return x%y==0?y:g(y,x%y);}
signed main()
{
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
	//freopen(".in","r",stdin);
    //freopen(".out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
    cin>>c>>t;
    for(int k=1;k<=t;k++)
    {
		cin>>a>>b;
		d=min(a,b);
		a=max(a,b);
		b=d;
		d=a-b;
		if(d==0){cout<<a<<"\n";continue;}
		for(i=1;i*i<=d;i++)
			if(d%i==0)e[k].push_back(i);
		for(i=i-1;i>=1;i--)
			if(d%i==0)e[k].push_back(d/i);
//		stable_sort(e[k].begin(),e[k].end());
		if(d==b)cout<<a<<"\n";
		else if(d<b)
		{
			f=(b+d-1)/d;
			cout<<f*(f+1ll)*d<<"\n";
		}
		else
		{
			for(auto i:e[k])if(i>=b){f=i;break;}
			cout<<d+f<<"\n";
		}
    }
    return 0;
}
/*
shen mi shu xue ti
fen qing kuang kao lv
bu fang ling a>=b
she d wei a-b
1.d==0 shuo ming a==b,shu chu a ji ke
shi jian fu zu du wei 1,kong jian fu za du wei 1
2.d>b she y wei d suo you da yu deng yu b de yin shu zhong zui xiao de yi ge
ze x=y-b,b+x=y,a+x=d+y
ling d=ky,ze b+x=1*y,a+x=(k+1)*y
suo yi a+x yu b+x de zui xiao gong bei shu wei(k+1)*y
bu nan zheng ming,(1+j)yu(k+1+j)de zui xiao fong bei shu bu xiao yu k+1
shu chu d+y ji ke
zhao y de shi jian fu zu du wei sqrt(10^9),kong jian fu za du wei sqrt(10^9)
3.d<=b she y wei d suo you da yu deng yu b de bei shu zhong zui xiao de yi ge
ze x=y-b,b+x=y,a+x=d+y
ling y=kd,ze b+x=k*d,a+x=(k+1)*d
bu nan zheng ming (k+j) yu (k+j+1) de zui da gong bei shu bu xiao yu k(k+1)
shu chu k(k+1)d ji ke
zhao k de shi jian fu zu du wei 1,kong jian fu za du wei 1
zong he qi lai shi jian fu za du wei O(q*sqrt(10^9)),yue wei O(10^7)
kong jian fu za du wei O(q*sqrt(10^9)),yue wei O(10^7)
she ge chang ba
NOIP jiang nan du le???
*/
