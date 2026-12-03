#include<bits/stdc++.h>
#define int long long
#define inf 1e18
using namespace std;
constexpr int N=1e5+5;
int c,t,x,y,ans,cnt[N];
vector<int> prime,ys;
bool not_prime[N];
void f(int n)
{
	for(int i=2;i<=n;i++)
	{
		if(!not_prime[i])	prime.push_back(i);
		for(int j=0;j<prime.size()&&i*prime[j]<=n;j++)
		{
			not_prime[i*prime[j]]=1;
			if(i%prime[j]==0)	break;
		}
	}
}
bool check(int x)
{
	for(int i=2;i*i<=x;i++)	if(x%i==0)	return 0;
	return 1;
}
void init()
{
	ans=inf;
	memset(cnt,0,sizeof(cnt)),ys.clear(),ys.push_back(1);
}
void solve(int x)
{
	for(int i=0;i<prime.size();i++)
	{
		if(x==1)	break;
		int p=prime[i];
		if(x%p==0)	while(x%p==0)	cnt[i]++,x/=p;
	}
	int lst=0;
	for(int i=0;i<prime.size();i++)
	{
		if(cnt[i])
		{
			int num=1;
			for(int j=1;j<=cnt[i];j++)
			{
				num*=prime[i];
				for(int k=0;k<=lst;k++)	ys.push_back(num*ys[k]);
			}
			lst=ys.size()-1;
		}
	}
//	for(int i:ys)	cout<<i<<" ";
//	cout<<x<<" ";
	if(x!=1)	for(int i=0;i<=lst;i++)	ys.push_back(x*ys[i]);
}
int calc(int z)
{
	int c=(z-x%z)%z;
	x+=c,y+=c;
	return x/__gcd(x,y)*y;
}
signed main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	f(1e5);
	cin>>c>>t;
	while(t--)
	{
		cin>>x>>y;
		if(x>y)	swap(x,y);
		if(y%x==0)	cout<<y<<"\n";
		else
		{
			int d=y-x;
			init();
			solve(d);
			for(int i:ys)	ans=min(ans,calc(i));
			cout<<ans<<"\n";
		}
	}

	return 0;
}
/*
jiandanshuxuetidanshihuafeilewo50min
-----------------------------------------
Part1:
7:50deshihoujiurangwomenjinlailejieguodengdao8:10cairangshiji
ranhouzuiqianmiandelaoshinianleyixiakaoshengxuzhishuofenbugoumingnianhaiyoujihuitaishenmile
jiuzaijiangwanzhihouguangboyoukaishidukaishengxuzhizheqizhenshenle
ganjuewanquanbuhuiwanquanyongwan4.5hzhenjiuyinggaidaijizhangxiaobaijuanlaidanshihaotanga
guangboshuowanyibianyouchongxinbofangleyibianaiaigengshenmileganjueyihuihaihuizaifangyibian
aiwczhecibunenglianyidengdoumeiyoubanawozhenjiuwanjiebubaolenu4nu4nu4nu4
wangjikanCSP-Sdaimayoumeiyouxiafalezheyaoshimeixiafawozainalimianxiedejiuquandoubaixiele
owohaideijianchayixiashifouchuxianChineseCanFlyziduan
cheJBdanneshenmejiaokaoqianzuihou15minbixuzaixunijixiatijiaozheyetaichedanle
zicongpaoluzhihouyidianOIdoumeipengchuleshangciyyygeiwosaileyidaotiganjuezijiyijingbianchengzuiqudele
aiaizhecibunengzhendaobileba
yihuikaowanshigujihaideichuquwan1dayganjuezuoyewanquanbaozhale!
xianzaiyoushuoleyibiankaochangxuzhi???zhenshishenlewc
nagedenglujiemianyehenshenmishuoyonghumingzhinengyoushuzihezimudanshiyonghumingqueshizhenkaizheng
yangexinghaimeibeiganjueyaobeiyangele(bushi)
dyxjiqingkaimaihelaoshiyinggangnageJBguidinglezhengaojuejiushixiabiande
dyxziconggangcaidaomenwaizhihouxianzaihaimeihuilai
shenmiwanlemingmingwangyeshuaxinyixiajiunengkandaomimajiankaolaoshiquehaishuomeifamimazheyetaisble
aiwcT1zenmeshishuxuetiwandanle
erqieweishenmehaimeifacaozhi!!!!!nu4nu4nu4nu4nu4
xianzaicaifaxianshuaxinjiemiannengkandaomimazhenshizhirenTV
wcleweishenmezhegediannaodejisuanqidabukaiwc
haihaoT1shiyigejiandanshuxuexieyixietiaoyitiaojiuguoyanglilexiwangyanglizhehuinengqiangyidian
*/
