#include <bits/stdc++.h>
using namespace std;
int n[26],q[26];
int gl[2001][2001];
int w[2001][2001];
int yl[2001][2001];
int yw[2001][2001];
int ys[2001][2001];
int gw[2001][2001];
int g[2001][2001];
int www[2001][2001];
int main()
{
	freopen ("brave.in", "r" , stdin);
	freopen ("brave.out", "w" , stdout);
	int c,t;
	int z;
	cin>>c>>t;
	for (int i=0;i<t;i++)
	{
	z=1;
	cin >> n[i] >> q[i];
	for(int j=0;j<n[i];j++)
	{
		cin >> gl[i][j];
	}
	for(int j=0;j<n[i];j++)
	{
		cin >> w[i][j];
		www[i][w[i][j]]=1;
		g[i][w[i][j]]=gl[i][j];
	}
	for(int j=0;j<q[i];j++)
	{
		cin >> yl[i][j]>>yw[i][j]>>ys[i][j];
		for (int l=0;l<ys[i][j];l++)
		{

		if(yw[i][j]+z==0)
		{
			yw[i][j]+=z;
		}
	else if(yw[i][j]+z==1)
	{
		if(yl[i][j]>=g[i][w[i][j]])
		{
			yl[i][j]+=g[i][w[i][j]];
			cout << "yl="<<yl[i][j]<<endl;
			yw[i][j]+=z;
				cout << "yw="<<yw[i][j]<<endl;

		}
		else
		{
			z=-1;
			yw[i][j]+=z;
		}
	}

		}
		cout << yl[i][j]<<" "<<endl;

}
}
	return 0;
}
		{
			yw[i][j]+=z;
		}
	else if(yw[i][j]+z==1)
	{
		if(yl[i][j]>=g[i][w[i][j]])
		{
			yl[i][j]+=g[i][w[i][j]];
			yw[i][j]+=z;
		}
		else
		{
			z=-1;
			yw[i][j]+=z;
		}
	}

		}
		cout << yl[i][j]<<" "<<endl;

}
}
	return 0;
}
