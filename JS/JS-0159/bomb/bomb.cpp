#include<bits/stdc++.h>
using namespace std;

int _c,T;
int n,q;

int main(){
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	cin>>_c>>T;
	mt19937 rng((unsigned long long)(new char));
	for(int _=1;_<=T;_++)
	{
		cin>>n>>q;
		for(int i=1;i<=q;i++)
		{
			cout<<rng()%n<<' ';
		}
		cout<<'\n';
	}
	return 0;
}
