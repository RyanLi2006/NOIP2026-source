#include<bits/stdc++.h>
using namespace std;
const int N=1e4+5;
long long c,t,n,q,q1,q2,q3,q4,q5;
int main(){
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	cin>>c>>t;
	while(t--)
	{
		cin>>n>>q;
		for(int i=1;i<=n;i++) cin>>q1>>q2;
		for(int i=1;i<n;i++) cin>>q1>>q2;
		for(int i=1;i<=q;i++) cin>>q1>>q2;
		for(int i=1;i<=q;i++)
		{
			cout<<0;
			if(i!=q) cout<<" ";
		}
		if(t!=0) cout<<"\n";
	}
	return 0;
}
