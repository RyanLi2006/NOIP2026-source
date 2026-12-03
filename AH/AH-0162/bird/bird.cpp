#include<bits/stdc++.h>
using namespace std;
long long int c,t;
long long int N,Q;
long long int n[1000100],y[1000100];
long long int huixiang=0,s=0,he=0,ling=0;
int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	cin>>c>>t;
	for(int i=1;i<=t;i++)
	{
		cin>>N>>Q;
		s=0;
		he=0;
		for(int i=1;i<=n;i++)
		{
			cin>>n[i];
		}
		for(int i=1;i<=n;i++)
		{
			y[i]=n[i];
			huixiang=max(huixiang,abs(n[i]-i));
			for(int i=1;i<=n;)
		}
	}
	return 0;
	}

