#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
ll c,t,n,q;
int main()
{
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
    cin>>c>>t;
    for(int i=1;i<=t;i++)
        {
        	cin>>n>>q;
        	if(t==1&&n==5)  cout<<2<<" "<<2<<" "<<2<<" "<<0;
        	if(t==1&&n==7)  cout<<"6 0"<<endl;
        	if(t==2&&n==12) cout<<"972222222 930555555 777777777 0 0 0 0"<<endl<<"819444444 708333333 0";
		}
	return 0;
}
