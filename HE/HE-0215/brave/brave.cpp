#include<bits/stdc++.h>
//#include<vector>东方 
#define ll long long
using namespace std;
int n,q,k;
int ft;//所耗费时间 
bool now=0;
bool vis[6054994]; 
int a,x,t;//攻击力，坐标，时长 
vector<ll> dr;//战斗力
vector<ll> xd;// 坐标 --> 攻击力 
void solve()
{
	cin>>n>>q;
	dr.resize(n+1),xd.resize(n+1);
	int maxd=0;
	for(int i=1;i<=n;i++) cin>>dr[i];
	for(int i=1;i<=n;i++){
		cin>>k;
		vis[k]=1;
		maxd=max(maxd,k);
		xd[k]=dr[i]; 
	}
	while(q--)
	{
		cin>>a>>x>>t;
		if(x>maxd){
			cout<<a<<" ";
			continue;
		}
		if(x==maxd && a>=xd[maxd]){
				cout<<a+xd[maxd]<<" ";
				continue;
		}
		int xt=-9;
		for(int i=1;i<=n;i++) vis[i]=0;
		for(int i=1;i<=t;i++)
			if(xd[x+i]){
				xt=x+i;
				t-=i;
				break;
			}
		if(xt==-9){
			cout<<a<<" ";
			continue;
		}
		if(a<xd[xt])
		{
			now=1;
			bool df=0;
			for(int i=1;i<=t-(xt-x);i++)
			{
				ft+=(xt-x);
				if(xd[x-i]){
					df=1;
					if(a<xd[x-i]){
						cout<<a<<" ";
						continue;
					}
				
				}
			}
			t-=ft;
			ft=0;
			if(df==0)
			{
				cout<<a<<' ';
				continue;
			}
		}
		while(t>0)
		{
			if(now==1)
			{
				for(int i=1;i<=t;i++)
				{
					if(vis[x-i]) continue;
					if(a>=xd[x-i]){
						vis[x-i]=1;
						a+=xd[x-i];
						ft+=i;
						x=x-i;
					}
					if(a<xd[x-i]) now=0;
				}
			}
			else
			{
				for(int i=0;i<=t;i++)
				{
					if(vis[xt+i]) continue;	
					if(a>=xd[xt+i])
					{
						if(ft+i>t) break;
						ft+=i;
						a+=xd[xt+i];
						xt=xt+i;
					}
				}
					
			}
			t-=ft;
			ft=0;
			if(t<0) break;	
		}
		cout<<a<<" ";
	}
}
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	int _,t;
	cin>>_>>t;
	while(t--) solve();
	return 0;
}
