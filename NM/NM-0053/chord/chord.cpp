#include<iostream> 
#include<algorithm>
#include<queue>
using namespace std;

int c,T;
int a,b;

long long cx(int n1,int n2)
{
	if(!(n1%n2) || !(n2%n1))
		return max(n1,n2);
	queue<int> q;
	int cs=4;
	while(cs!=1)
	{
		for(int i=min(n1,n2);i>=1;++i)
		{
			if(!(n1%i) && !(n2%i))
			{
				q.push(i);
				n1/=i;
				n2/=i;
				cs=i;
			}
		}
	}
	long long bas=n1*n2; 
	while(!q.empty())
	{
		int temp=q.front();
		q.pop();
		bas*=temp;
	}
	return bas;	
}

long long check(int a,int b)
{
	if(a==b)
		return a;
	if(a==1)
		return b;
	else if(b==1)
		return a;
	int tem=1;
	long long tcx=cx(a,b);
	long long ans=0x3f3f3f3f3f3f;
	while(max(a+tem,b+tem) < tcx)
	{
		tcx=cx(a+tem,b+tem);
		tem++;
		ans=min(tcx,ans);
	} 
	return ans;
}


int main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0); 
	cin >> c >> T;
	for(int i=1;i<=T;++i) 
	{
		a=0;
		b=0;
		cin >> a >> b;
		int an=check(a,b);
		cout << an << endl;
	}
} 
