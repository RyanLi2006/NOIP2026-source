#include<bits/stdc++.h>
#define int long long
using namespace std;
int c,t,ans;
int n,q;//魔物数，挑战次数
int a[600005],s[600005],x[600005];//攻击力，坐标
int act[600005],ti[600006],ts[600005];
int vis[600005];
int b,y,r;//初始攻击力，坐标，战斗时长
bool flag;
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	scanf("%lld%lld",&c,&t);
	while(t--){
		scanf("%lld%lld",&n,&q);
		scanf("%lld%lld",&n,&q);
		for(int i=1;i<=n;i++)scanf("%lld",&a[i]),s[i]=s[i-1]+a[i];
		for(int i=1;i<=n;i++)scanf("%lld",&x[i]);
		for(int i=1;i<=n-1;i++)ti[i]=x[i+1]-x[i],ts[i]=ts[i-1]+ti[i];//从i到i+1所需时间
		
		//**/for(int i=1;i<=n-1;i++)cout<<ti[i]<<" ";
		//**/cout<<endl;
		//**/for(int i=1;i<=n-1;i++)cout<<ts[i]<<" ";
		
		while(q--){
			flag=0;
			for(int i=1;i<=600004;i++)vis[i]=0;
			ans=0;
			int dir=1,pos;
			
			scanf("%lld%lld%lld",&b,&y,&r);//初始攻击力，坐标，战斗时长
			if(y>x[n])flag=1,cout<<b<<" ";
			for(int i=1;i<=n;i++){
				if(y<x[i]){/*进行判定*/
					if(r<x[i]-y)/*根本到不了*/cout<<b<<" ",flag=1;
					
					else{
						pos=i,r-=(x[i]-y);//记录并减少距离
						if(b>=a[i])vis[i]=1,b+=a[i];
						else dir*=-1,act[pos+dir]=a[i+dir];
						act[pos]=a[i];
						
						//**/cout<<"pos:"<<pos<<" "<<"act[pos]:"<<act[pos]<<" dir:"<<dir<<" b:"<<b<<" r:"<<r<<endl;
					}
					break;
				}
			}
			
			if(flag)continue;
			//算破壁成本
			for(int i=pos+1;i<=n;i++)if(act[i]==0)act[i]=max(0LL,a[i]-s[i-1]+s[pos-1]);
			for(int i=pos-1;i>=1;i--)if(act[i]==0)act[i]=max(0LL,a[i]-s[pos]+s[i]);
			
			//**/for(int i=1;i<=n;i++)cout<<act[i]<<" ";
			//**/cout<<endl;
			
			//开始移动
			int dis=1;
			ans=b;
			//**/cout<<"ans:"<<ans<<endl;
			
			while(r>0 && ((pos>1 && pos<n && !vis[1] && !vis[n]) || (pos==1 && dir==1 && !vis[n]) || (pos==n && dir==-1 && !vis[1])) ){
				
				if(!vis[pos+dir*dis]){
					
					//**/cout<<"vis["<<pos+dir*dis<<"]:not visited"<<endl;
					
					if(b>=act[pos+dir*dis]){
						ans+=a[pos+dir*dis];//增加攻击力
						
						//**/cout<<"killed,ans:"<<ans<<endl;
						
						r-=ts[max(pos-1,pos+dir*dis-1)]-ts[min(pos-1,pos+dir*dis-1)];//减小距离
						
						//**/cout<<"ed:"<<ts[max(pos-1,pos+dir*dis-1)]<<" st:"<<ts[min(pos-1,pos+dir*dis-1)]<<endl;
						//**/cout<<"r:"<<r<<endl;
						
						vis[pos+dir*dis]=1;//记录访问
						pos+=dir*dis;//转移位置
						
						//**/cout<<"pos:"<<pos<<endl;
						
						
						
					}
				
					else/*被创飞了*/{
						r-=2*(ts[max(pos-1,pos+dir*dis-1)]-ts[min(pos-1,pos+dir*dis-1)]);
						//**/cout<<"r:"<<r<<endl;
						if(!vis[pos] && !vis[pos+dir*dis])break;
						dir*=-1;	
					}
					dis=1;//重置移动距离
				}

				else//访问过
					if(r>=ts[max(pos-1,pos+dir*dis-1)]-ts[min(pos-1,pos+dir*dis-1)])dis++;
					else break;
			}
			cout<<ans<<" ";
		}
		cout<<endl;
	}
	fclose(stdin);
	fclose(stdout);
	return 0;
}