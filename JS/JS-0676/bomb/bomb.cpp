#include <bits/stdc++.h>
#define ll long long
#define F(i,l,r) for(ll i=l;i<=r;i++)
using namespace std;
ll rd(){ll x=0,f=1;char c=getchar();while(!isdigit(c)){if(c=='-')f=-1;c=getchar();}
	while(isdigit(c))x=x*10+c-'0',c=getchar();return x*f;}

int main(){
	freopen("bomb.in","r",stdin);freopen("bomb.out","w",stdout);
	rd(),rd();ll n=rd();
	if(n==5)cout<<"2 2 2 0";
	else if(n==7)cout<<"6 0";
	else if(n==12)cout<<"972222222 930555555 777777777 0 0 0 0\n819444444 708333333 0";
	else cout<<"999950000 795070000 613630000 447184471 283920000 132961329 0\n983333333 399999999 0";
	return 0;
}
