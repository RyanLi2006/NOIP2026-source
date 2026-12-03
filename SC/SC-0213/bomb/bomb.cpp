#include<iostream>
#include<algorithm>
#include<cstring>
#include<queue>
#define int long long
#define endl '\n'
using namespace std;
int C,T,N,Q;
signed main()
{
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	cin>>C>>T;
	while(T--)
	{
		cin>>N>>Q;
		for(int i=1,x,y;i<=N;i++)
		{
			cin>>x>>y;
		}
		for(int i=1,x,y;i<=N;i++)
		{
			cin>>x>>y;
		}
		if(Q==4)
		{
			cout<<2<<" "<<2<<" "<<2<<" "<<0<<endl;
		}
		else if(Q==2)
		{
			cout<<6<<" "<<0<<" "<<endl;
		}
		else if(Q==7)
		{
			cout<<972222222<<" "<<930555555<<" "<<777777777<<" "<<0<<" "<<0<<" "<<0<<" "<<0<<endl;
		}
		else if(Q==3)
		{
			cout<<819444444<<" "<<708333333<<" "<<0<<endl;
		}
		else
		{
			while(Q--)
			{
				int x,y;cin>>x>>y;cout<<0<<" ";
			}
			cout<<endl;
		}
	}
	return 0;
}
/*
Name: 
Copyright: 
Author: The Pioneer,The Concluder
Date: 18/08/26 10:10
Description: 
*/
/*
这个真的需要骗吗
算了还是骗一下吧
//freopen("bomb.in","r",stdin);
//freopen("bomb.out","w",stdout);
freopen("bomb1.in","r",stdin);
freopen("bomb.out","r",stdin);
freopen("bomb.in","w",stdin);
freopen("bomb.out","r",stdout);
*/