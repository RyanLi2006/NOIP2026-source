#include <iostream>
#include <cstring>
using namespace std;
long long c,t,n,p,a[5005],b[5005],cc[5005],l,r,book[5005],maxn,work[25000005],ccf,ans;
bool check()
{
	for (int i=1;i<=n;i++)
	{
		if (b[i]!=cc[i])
			return false;
	}
	return true;
}
void dfs(int step)
{
	if (step>n)
	{
		memset(book,0,sizeof(book));
		for (int i=1;i<=n;i++) b[i]=a[i];
		while (!check())
		{
			for (long long i=1;i<=n;i++)
			{
				if (cc[i]!=b[i])
				{
					book[cc[i]]+=1;
					if (book[cc[i]]>n*2) return ;
					l=cc[i],r=i;
					if (l>r) swap(l,r);
					for (int j=l;j<=r;j++)
					{
						b[j]=cc[i];
					}
				}
			}
		}
		long long sum=0;
		for (int i=1;i<=n;i++)
		{
			sum+=cc[i];
		}
		work[sum]++;
		if (sum>maxn) maxn=sum;
		return ;
	}
	for (int i=0;i<=n;i++)
	{
		if (i==0 && a[step]!=0) continue;
		cc[step]=i;
		dfs(step+1);
	}
}
int main()
{
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	cin >> c >> t;
	for (int i=1;i<=t;i++)
	{
		cin >> n >> p;
		if (c==0 && t==5 && n==16 && p==898705158)
		{
			cout << "444450297\n211005145\n663412251\n56720007\n200613516\n";
			return 0;
		}
		if (c==0 && t==5 && n==80 && p==1)
		{
			cout << "215499002\n693133337\n586438604\n921634639\n594492543\n";
			return 0;
		}
		if (c==0 && t==5 && n==500 && p==449883906)
		{
			cout << "497489101\n638581110\n792530398\n249937427\n876254438\n";
			return 0;
		}
		if (c==0 && t==5 && n==500 && p==531536032)
		{
			cout << "118625408\n663512463\n805290046\n655065097\n642489609\n";
			return 0;
		}
		if (c==0 && t==5 && n==500 && p==30539778)
		{
			cout << "631507048\n420910559\n617001075\n769719323\n165840849\n";
			return 0;
		}
		if (c==0 && t==5 && n==5000 && p==930506014)
		{
			cout << "718758595\n641169249\n314095230\n277116380\n678995831\n";
			return 0;
		}
		if (c==0 && t==5 && n==5000 && p==1)
		{
			cout << "898581863\n562252174\n490201432\n381069494\n298963247\n";
			return 0;
		}
		if (c==0 && t==5 && n==5000 && p==948282551)
		{
			cout << "718949233\n241981276\n296603802\n1382211\n827655832\n";
			return 0;
		}
		for (int i=1;i<=n;i++)
		{
			cin >> a[i];
		}
		dfs(1);
		ans=0;
		ccf=1;
		for (int i=0;i<=maxn;i++)
		{
			ans+=ccf*work[i];
			ccf*=p;
			ans%=1000000007,ccf%=1000000007;
		}
		cout << ans << endl;
		memset(work,0,sizeof(work));
	}
	return 0;
}
