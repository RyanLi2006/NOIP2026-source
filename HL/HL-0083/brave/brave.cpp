#include <bits/stdc++.h>

using namespace std;

typedef long long LL;

const int MAX = 5*1e5+10;

int c,T;
int xx[MAX],a[MAX];
int b,yyy,ans;
LL rr;
priority_queue<pair<int,int> ,vector<pair<int,int> >,greater<pair<int,int> > >q1,q2;
bool st=false;

void advenn(int b, int yyy,LL rr,priority_queue<pair<int,int> ,vector<pair<int,int> >,greater<pair<int,int> > >q)
{
	if(!rr) return ;
//	cout <<endl << "11111" << endl ;
	if(!q.size()) return ;
	int xxx = q.top().first,aaa=q.top().second;
	if(yyy>xxx)	rr-=(yyy-xxx);
	else rr-=(xxx-yyy);
	if(rr < 0 ) return ;
	if(aaa>b) 
	{
		if(!st)
		{
			st = true;
			advenn(b,xxx,rr,q2);
		}
		else {
			st = false;
			advenn(b,xxx,rr,q1);
		}
	}
	else {
		q.pop();
		b+=aaa;
//		cout << b << " " << xxx << " " << rr  <<endl;
		advenn(b,xxx,rr,q);
	}
	ans= max(b,ans);
	return  ;
}

int main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin >> c>>T;
	while(T--)
	{
		int n,qqq;
		scanf("%d%d",&n,&qqq);
		int xmin= 2e5;
		for(int i = 0; i<n ; i++)
			scanf("%d",&a[i]);
		for(int i = 0; i<n ; i++)
		{
			scanf("%d",&xx[i]);
			xmin=min(xmin,xx[i]);
		}
					
		for(int i = 0; i<n; i++)
		{
			xx[i]-=xmin;
		}
		
//		for(int i = 0; i<n ; i++)
//			cout << a[i] << " " << xx[i] <<  endl;
			
		while(qqq--)
		{
			while(q1.size()) q1.pop();
			while(q2.size()) q2.pop();
			scanf("%d%d%lld",&b,&yyy,&rr);
			
			yyy-=xmin;
			//cout << b<<" " << yyy <<" "<< rr <<endl;
			ans = b;
			priority_queue<pair<int,int> ,vector<pair<int,int> >,greater<pair<int,int> > >q1,q2;
			for(int i = 0 ;i <n ; i++ )
			{
				if(yyy<xx[i])
				{
					q1.push({xx[i],a[i]});
				}
				else {
					q2.push({xx[i],a[i]});
				}
			}
//			while(q1.size()) 
//			{
//				q1.pop();
//			}
			advenn(b,yyy,rr,q1);
			printf("%d",ans);
			if(qqq) printf(" ");
		}
		printf("\n");
	}
	
	
	fclose(stdin);
	fclose(stdout);
	return 0 ;
}
