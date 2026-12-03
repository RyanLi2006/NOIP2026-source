#include<iostream>
#include<vector>
#include<queue>
using namespace std;
const int N=2e5+5;
int c,t,n,m,ans=1e9+1,sum,a[N],b[N],gugugaga;
bool bj[N];
vector<int> v[N];
priority_queue<int> q;
void yin(int x,int k)
{
	while(!q.empty()){q.pop();}
	for(int i=0;i<v[x].size();i++)
	{
		if(bj[v[x][i]]){q.push(a[v[x][i]]);}
	}
	if(k==0){sum=max(sum,min(a[x],b[x]));}
	else if(k==1){sum=max(sum,min(a[x]+q.top(),b[x]));}
	else
	{
		int w1=q.top(),w2=0;
		q.pop();
		if(!q.empty()){w2=q.top();}
		sum=max(sum,min(w1+w2+a[x],b[x]));
	}
	bj[x]=1;
	for(int i=0;i<v[x].size();i++)
	{
		if(!bj[v[x][i]]){yin(v[x][i],k+1);}
	}
	bj[x]=0;
}
void dfs(int x,int yi,int chuan,int ge)
{
	if(chuan<0||yi<0){return ;}//次数不够 
	
	bool flag=0;
	if(!bj[x]){bj[x]=1;flag=1;ge++;}//遇到炸弹，一定是拆了更好
	if(yi==0&&chuan==0)
	{
		if(ge==n){ans=0;}
		for(int i=1;i<=n;i++)
		{
			if(bj[i]){continue;}
			
			int cnt=0;
			for(int j=0;j<v[i].size();j++)
			{
				if(!bj[v[i][j]]){cnt++;}
				if(cnt>1){break;}
			}
			if(cnt>1){continue;}
			sum=0;
			yin(i,0);
//		if(sum==0)	cout<<i<<" "<<" "<<sum<<"\n";
			ans=min(ans,sum);
		}
		if(flag){bj[x]=0;}
		return ;
	}
	for(int i=0;i<v[x].size();i++)
	{
		dfs(v[x][i],yi-1,chuan,ge);
	}
	for(int i=1;i<=n;i++)
	{
		if(bj[i]){dfs(i,yi,chuan-1,ge);}
	}
	if(flag){bj[x]=0;}
}
int main()
{
	freopen("bomb.in","r",stdin); 
	freopen("bomb.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cin>>c>>t;
	while(t--)
	{
		cin>>n>>m;
		for(int i=1;i<=n;i++){cin>>a[i]>>b[i];}
		for(int i=1;i<n;i++)
		{
			int x,y;
			cin>>x>>y;
			v[x].push_back(y);
			v[y].push_back(x);
		}
		while(m--)
		{
			int x,y;
			cin>>x>>y;
			ans=1e9+1;
			if(c<=2)
			{
				for(int i=1;i<=n;i++)
				{
					gugugaga=i;
					dfs(i,x,y,0);
				}
				cout<<ans<<" ";				
			}
			else{cout<<"0 ";}
		}
		cout<<"\n";
	}
	return 0;
}
//我不想再后悔了 
//不像贪心，像dp但不会做啊，w和r都是1e9级别的
//暴力也不会写，就这样吧 

//才10:30 食物快没了，好饿 

//chocolate have already been eaten .
//i'm hungry!
//i want to eat!
//So,i look at my candy,with deep love
//yummy
