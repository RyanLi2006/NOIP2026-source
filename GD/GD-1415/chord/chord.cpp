/*
形式化题面：
给定两个数a,b
求lcm(a+x,b+x)的最小值

lcm(a+x,b+x)=(a+x)*(b+x)/gcd(a+x,b+x)

bu fang she a<b

lcm(a+x,b+x)=(a+x)*(b+x)/gcd(a+x,b-a)
            =(a*b+(a+b+x)*x)/gcd(a+x,b-a)
            
xian kan yi xia x de fan wei

ming xian x<b-a
ma

13 19
14 20
15 21
16 22
17 23
18 24 -->72

jia ru hou mian hai you a+x wei b-a de zhen yin shu,
na me a+x da yu xian zai de,b+x ye shi
gcd(a+x,b-a) xiao yu deng yu zhe ge

suo yi hou mian mei le

suo yi que shi x<b-a

1~15??

mei you zha,zhen shi ge qi ji

jie xia lai zen me ban?

kan kan te xing c

zhi shu??

mei jian guo a qwq

bu dui

shi zhi shu shuo ming gcd(a+x,b-a) zhi you liang zhong qu zhi

1 huo b-a

suo yi wo men zhi xu yao pan duan ta shi 1 hai shi b-a geng you jiu xing le

suo yi shuo 16~18??

wa wo yao qiao chu zheng jie le ma??

zai gang gang de ji chu shang zai xiang yi bu

16~18 jiao hui le wo men shen me?

wo men ke yi mei ju gcd(a+x,b-a) !

(xi wang bie shi ge jia zuo fa

T1 36min
*/
#include<bits/stdc++.h>
#define int long long
using namespace std;
int asdf,t;
int a,b;
signed main()
{
	//freopen("chord6.in","r",stdin);
	//freopen("chord.out","w",stdout);
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>asdf>>t;
	while(t--)
	{
		cin>>a>>b;
		if(asdf<=15&&asdf>=1)
		{
			int ans=1e18;
			for(int i=0;i<=abs(a-b);i++)
			{
				ans=min(ans,(a+i)*(b+i)/__gcd(a+i,b+i));
			}
			cout<<ans<<"\n";
		}
		else
		{
			int ans=1e18;
			for(int i=1;i*i<=abs(a-b);i++)
			{
				if(abs(a-b)%i) continue;
				int c=((a-1)/i+1)*i;
				int d=((b-1)/i+1)*i;
				int e=((a-1)/(abs(a-b)/i)+1)*(abs(a-b)/i);
				int f=((b-1)/(abs(a-b)/i)+1)*(abs(a-b)/i);
				ans=min({ans,c*d/__gcd(c,d),e*f/__gcd(e,f)});
			}
			cout<<ans<<"\n";
		}
	}
	return 0;
}
