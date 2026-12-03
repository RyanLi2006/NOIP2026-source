#include<bits/stdc++.h>
using namespace std;



int main()
{
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	srand(time(0));
	int C,T,n,q;
	cin>>C>>T;
	while(T--)
	{
		cin>>n>>q;
		while(q--)
			cout<<rand()<<" ";
		cout<<endl;
	}
	
	return 0;
}