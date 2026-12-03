#include <iostream>
#include <cstring>
#include <cstdio>
#include <algorithm>
#include <cstdlib>
#include <vector>
#define ll long long
#define ull unsigned long long
#define db "debug "
using namespace std;
const int N = 5e5+5;

ll c ,t;
ll a[N] , pos[N];

int pause ;
int main()
{
	ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
	freopen("brave.in" , "r" , stdin);
	freopen("brave.out","w" , stdout);
	cin>>c>>t;
	while(t--)
	{

		
		memset(a ,0 ,sizeof a);
		memset(pos ,0 ,sizeof pos);
	ll n,q;
	cin>>n>>q;
	for(ll i=1; i<=n; i++)
	{
		cin>>a[i];
	}	for(ll i=1; i<=n; i++)
	{
		cin>>pos[i];
	}
	pos[n+1] = N;
	while(q--)
	{
		ll at ,p , ti;
		cin>>at>>p>>ti;
		ll next =  lower_bound(pos+1, pos+n+1, p) - pos;
		ll l=  p- pos[next-1] , r=  pos[next] -p;
		if(p==1){ l= 0 , r = pos[1]-p;}
		ll lwin=0, rwin =0 ;
		int head =1;

	ll live =n;
		while(live&&ti)
		{
			if((next+rwin >n && head) || ( next - lwin<=1 && (!head))){break;}
			if(a[next + lwin] > at&& a[next - 1 -lwin]> at){break;}
			if(head){
				if(ti>=r){ti-=r;l+=r;r=0;}
				else{break;}
				ll now;
				if(at >= a[next+  rwin]){at+=a[next + rwin];now = next;
					next++; next += rwin;
					r = pos[next] - pos[now]; live--;
					lwin++; lwin += rwin;rwin =0;
					}
				else{head=0;lwin+=rwin;rwin =0;}
				}	
		else{
			if(ti >=l){ti-=l; r+=l; l=0; 
			}
			else{
				break;}ll now;
				if(at >= a[next-1 -lwin]){at+=a[next-1-lwin];now = next-1;
					next--; next-=lwin;
					l = pos[next-1] - pos[now]; live--;
					rwin++;rwin+=lwin; lwin =0;}
					else{head =1;
						rwin+=lwin; lwin =0;}
						}
		}cout<<at<<' ';
	}cout<<'\n';
	}cout<<flush;
return 0;
}


	
