#include <bits/stdc++.h>

using namespace std;

const int N=1e5+10,Mod=1e9+7;
long long res,c,t,n,q,a[N],pw[N];
map <vector <int > ,int > mp;

void cal(vector <int > k)
{
	int sum=0;
	for(int s:k) sum+=s;
	res=(res+pw[sum])%Mod;
	return ;
}

int main()
{
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout); 
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	cin>>c>>t;
	while(t--)
	{
		cin>>n>>q;
		pw[0]=1;
		res=0;
		for(int i=1;i<=n*n;i++) pw[i]=pw[i-1]*q%Mod;
		mp.clear();
		for(int i=1;i<=n;i++) cin>>a[i];
		vector <int > v;
		v.push_back(0);
		for(int i=1;i<=n;i++) v.push_back(a[i]);
		queue <vector <int > > Q;
		Q.push(v);
		mp[v]=1;
		cal(v);
		while(!Q.empty())
		{
			vector <int > nw=Q.front();
			Q.pop();
			for(int i=1;i<=n;i++)
			{
				for(int j=i;j<=n;j++)
				{
					for(int k=i;k<=j;k++)
					{
						vector <int > ks=nw;
						for(int kp=i;kp<=j;kp++) ks[kp]=k;
						if(mp[ks]==0)
						{
							mp[ks]=1;
							cal(ks);
							Q.push(ks); 
						}
					}
				}
			}
		}
		cout<<(res%Mod+Mod)%Mod<<"\n";
	}
	return 0;
}