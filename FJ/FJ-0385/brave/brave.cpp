#include<bits/stdc++.h>
#define int long long
using namespace std;
int c,T,n,q,now;
bool flag;
const int maxn=5e5+9;
int a[maxn],p[maxn];
void sol(){
	cin>>n>>q;
	for(int i=1;i<=n;i++) cin>>a[i];
	for(int i=1;i<=n;i++) cin>>p[i];
	for(int i=1;i<=q;i++){
		int v,pos,t;
		cin>>v>>pos>>t;
		flag=1;now=pos;
		if(c<=1||(c>=4&&c<=6)){
			for(int i=1;i<=t;i++){
				if(flag==1)	now++;
				else now--;
				int pp=lower_bound(p+1,p+n+1,now)-p;
				if(p[pp]==now){
					if(a[pp]>v) flag=0;
					else v+=a[pp];
				}
			}
			cout<<v<<' ';
		}
		else if(c>=15&&c<=17){
			int pp=upper_bound(a+1,a+n+1,v)-a;
			if(p[pp]-now>t){
				int pps=upper_bound(p+1,p+n+1,t)-p;
				pps--;
				for(int i=1;i<=pps;i++)
				v+=a[i];
				cout<<v<<' ';
			}
			else if(p[pp]-now==t)
			{
				for(int i=1;i<=pp-1;i++)
				v+=a[i];
				cout<<v<<' ';
			}
			else{
				int kpos=pp;
				for(int i=1;i<=pp-1;i++)
				v+=a[i];
				t-=p[pp]-now;
				for(int i=1;i<=pp-1;i++)
				{
					if(pp-p[i]<=t){
						kpos=i;
						break;
					}	
				}
				for(int i=kpos;i<=pp-1;i++)
				v+=a[i];
				cout<<v<<' ';
			}
		}
		else
		{
			int pl=upper_bound(p+1,p+n+1,now)-p;
			if(pos>p[n]){
				cout<<v<<' ';
				return;
			}
			int nowp=pl-1,fg=1;
			while(t){
				if(fg==1){
					nowp++;
					if(nowp>n) {
						cout<<v<<' ';
						return ;
					}
					if(p[nowp]-now>t)
					{
						cout<<v<<' ';
						return;
					}
					else if(p[nowp]-now==t){
						if(a[nowp]<v)
						v+=a[nowp];
						cout<<v<<' ';
					}
					else
					{
						if(a[nowp]>v)
						{
							fg=0;
							t-=p[nowp]-now;
							now=p[nowp];
						}
						else
						{
							t-=p[nowp]-now;
							now=p[nowp];
							v+=a[nowp];
						}
					}
				}
				else
				{
					nowp--;
					if(nowp<1){
						cout<<v<<' ';
						return;
					}
					if(now-p[nowp]>t)
					{
						cout<<v<<' ';
						return ;
					}
					else if(now-p[nowp]==t)
					{
						if(a[nowp]<v)
						v+=a[nowp];
						cout<<v<<' ';
						return ;
					}
					else
					{
						if(a[nowp]>v){
							fg=1;
							t-=now-p[nowp];
							now=p[nowp];
						}
						else
						{
							t-=p[nowp]-now;
							now=p[nowp];
							v+=a[nowp];
						}
					}
				}
			}
			cout<<v<<' ';
		}
	}
	cout<<'\n';
}
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0),cout.tie(0);
	cin>>c>>T;
	while(T--)
		sol();
	return 0;
}

