#include<bits/stdc++.h>
typedef long long ll;
using namespace std;
ll c,t;
ll a,b;
ll primes[5050],primescnt;
ll notprime[32050];
void getprime()
{
	for(ll i=2;i<=32000;i++)
	{
		if(!notprime[i])
		{
			primescnt++;
			primes[primescnt]=i;
			for(ll j=i*i;j<=32000;j+=i)
			{
				notprime[j]=1;
			}
		}
	}
	/*cout<<primescnt<<endl;
	for(ll i=1;i<=primescnt;i++)
	{
		cout<<primes[i]<<" ";
	}*/
}
ll split_num[150];
ll split_cnt[150];
ll split_len;
void split(ll x)
{
	for(ll i=1;i<=primescnt;i++)
	{
		if(x%primes[i]!=0)
		{
			continue;
		}
		split_len++;
		split_num[split_len]=primes[i];
		while(x%primes[i]==0)
		{
			split_cnt[split_len]++;
			x/=primes[i];
		}
	}
	if(x!=1)
	{
		split_len++;
		split_num[split_len]=x;
		split_cnt[split_len]=1;
	}
}
ll diversibles[100050];//should be 1050 but i worry too much so its 100050
ll diversible_cnt;
void get_diversible(ll x,ll now)
{
	if(x==split_len+1)
	{
		diversible_cnt++;
		diversibles[diversible_cnt]=now;
		return;
	}
	ll tmp=1;
	for(ll i=0;i<=split_cnt[x];i++)
	{
		get_diversible(x+1,now*tmp);
		now*=split_num[x];
	}
}
ll gcd(ll a,ll b)
{
	if(b==0)
	{
		return a;
	}
	return gcd(b,a%b);
}
void init()
{
	for(ll i=1;i<=diversible_cnt;i++)
	{
		diversibles[i]=0;
	}
	diversible_cnt=0;
	for(ll i=1;i<=split_len;i++)
	{
		split_cnt[i]=split_num[i]=0;
	}
	split_len=0;
}
int main()
{
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	getprime();
	cin>>c>>t;
	while(t--)
	{
		init();
		cin>>a>>b;
		if(a>b)
		{
			swap(a,b);
		}
		ll delta=b-a;
		if(delta==0)
		{
			cout<<a<<endl;
			continue;
		}
		if(delta==1)
		{
			cout<<a*b<<endl;
			continue;
		}
		split(delta);
		get_diversible(1,1);
		sort(diversibles+1,diversibles+1+diversible_cnt);
		//for(ll i=1;i<=diversible_cnt;i++)
		//{
		//	cout<<diversibles[i]<<" ";
		//}
		ll ans=a*b;
		for(ll i=1;i<=diversible_cnt;i++)
		{
			ll tmp_a=(a+diversibles[i]-1)/diversibles[i]*diversibles[i];
			ll x=tmp_a-a;
			ans=min(ans,(a+x)*(b+x)/gcd(a+x,b+x));
		}
		cout<<ans<<endl;
	}
	return 0;
}
//2*3*...*29=6e9
//2^10 possibilities
//sqrt(1e9)=31622;
//actual_cycle_time=(a+x)*(b+x)/gcd(b+x,a+x)=(a+x)*(b+x)/gcd(a+x,delta)
//gcd(a+x,delta) is_in delta's diversibles
//just gonna enum all delta_diversibles and u can find a+x(of course the smaller a+x the better if gcd is fixed)
//finished in 09:27
