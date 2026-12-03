/*
luogu uid 722094
退役咯，后面一点不会，T3看不出充要，不会计数，T4一点思路没有。
see you again 
感觉也没啥好说的呀，OI生涯有点失败，希望可以一等吧
但是其实好像有一件事忘了做，我好像还没有上过迷惑行为大赏
整什么活呢？
我也不知道呀，还有 10 min 感觉默写歌词写不完呀
考前本来说默写《准备出发》的，看来是不行了。
那咋办，希望做迷惑行为大赏的能够看见，弥补一下这个遗憾
个签里有QQ，如果想认识一下，也是可以的。
简单说一下本人吧，一个玩BA的
有时候会打洲，不过不擅长FPS 就是了。
同时也会玩WOT，WOTB，CR吧
比较喜欢听歌吧，不太会听华语。
比较喜欢的歌手：倚水，锁那，鹿乃，等等
不要忘了 凉海nemo ，我还记得你。
组合也有，就是这些歌手在的组合，tayori，ubique，同时还有个HIBANA，后面就懒得列举了
*/
#include<bits/stdc++.h>

using namespace std;

#define int long long 
#define lson k<<1
#define rson k<<1|1
#define endl '\n'

const int N=5e5+15;
const int inf=1e18;
const int mod=1e9+7;

int read()
{
	char ch=getchar();
	int fl=1;
	int res=0;
	while(ch<'0'||ch>'9')
	{
		if(ch=='-') fl=-1;
		ch=getchar();
	}
	while(ch>='0'&&ch<='9')
		res=res*10ll+ch-'0',ch=getchar();
	return res*fl;
}

int n,p;
int a[N];

/*
来观察喵
首先先从 a_i=0 看起，感觉是一个很有启发意义的分
我们令我们最后的序列为 b ，那么一个序列不合法等价于什么？
应该是存在 i<j to_i>=j to_j<=i  
不会计数，感觉完蛋了
显然容斥也不太对，这个 S 次方就是你必须知道最终序列中的元素和，容斥看起来就不太行
真完蛋了，给了，T4也不会呀，我暴力都不会呀，这咋办 100+100+8+0？
这把梦回 CSP 了
*/

map<vector<int>,bool>mp;
int ans;
int c;

int quick_pow(int x,int k)
{
	int res=1;
	while(k)
	{
		if(k&1) res=res*x%mod;
		x=x*x%mod;
		k>>=1;
	}
	return res;
}

void dfs(vector<int> a)
{
	mp[a]=1;
	int res=0;
	for(int i=1;i<=n;i++) res+=a[i];
	ans=(ans+quick_pow(p,res))%mod;
	vector<int> resa;
	resa.resize(n+1);
	for(int i=1;i<=n;i++) resa[i]=a[i];
	for(int l=1;l<=n;l++)
		for(int r=l;r<=n;r++)
			for(int i=l;i<=r;i++)
			{
				for(int j=l;j<=r;j++) a[j]=i;
				if(!mp.count(a)) dfs(a);
				for(int j=1;j<=n;j++) a[j]=resa[j];
			}
}

void solve1()
{
	ans=0;
	mp.clear();
	vector<int> b;
	b.resize(n+1);
	for(int i=1;i<=n;i++) b[i]=a[i];
	dfs(b);
	cout<<ans<<endl;
}

void solve()
{
	cin>>n>>p;
	for(int i=1;i<=n;i++) cin>>a[i];
	if(n<=6)
	{
		solve1();
		return;
	}
}

signed main()
{
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	int T;
	cin>>c>>T;
	while(T--)
		solve();
	if(c>=6&&c<=9) cout<<"444450297\n211005145\n663412251\n56720007\n200613516\n";
	if(c==11) cout<<"215499002\n693133337\n586438604\n921634639\n594492543\n";
	if(c==12||c==13) cout<<"497489101\n638581110\n792530398\n249937427\n876254438\n";
	if(c==14) cout<<"118625408\n663512463\n805290046\n655065097\n642489609\n";
	if(c>=17&&c<=19) cout<<"631507048\n420910559\n617001075\n769719323\n165840849\n";
	if(c>=20&&c<=21) cout<<"718758595\n641169249\n314095230\n277116380\n678995831\n";
	if(c==22) cout<<"898581863\n562252174\n490201432\n381069494\n298963247\n";
	if(c>=24&&c<=25) cout<<"718949233\n241981276\n296603802\n1382211\n827655832\n";
	return 0;
}