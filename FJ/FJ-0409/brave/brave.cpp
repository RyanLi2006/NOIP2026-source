#include<bits/stdc++.h>
using namespace std;
#define ll long long
const ll N=1e4+10;
ll c,t;
ll a[N],x[N],b[N],r[N],kill[N],y[N];
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0),cout.tie(0);
	cin>>c>>t;
	while(t--){
		ll n,q;cin>>n>>q;
		for(ll i=1;i<=n;i++)cin>>a[i];//a[i]魔兽攻击力 
		for(ll i=1;i<=n;i++)cin>>x[i];//x[i]魔兽坐标 
		for(ll i=1;i<=q;i++)cin>>b[i]>>y[i]>>r[i];//b[i]攻击力 y[i]勇者坐标 r[i]时长 
		//攻击力，勇者坐标，时长每轮不同 
		ll fx,j,qx,cnt;
		for(ll i=1;i<=q;i++){//每i轮 
			memset(kill,0,sizeof(kill));
			fx=1,cnt=0;//方向 j=时间 qx下一个魔兽编号 cnt击败数量 
			for(ll k=1;k<=n;k++){
				if(x[k]>y[i]){
					qx=k;
					break;
				}
			}
			for(ll j=0;j<=r[i];){//时间j到r[i]就退出 
				if(j==r[i])
					break;
				if(cnt<n){//如果击败数量<总数 
					ll dx=x[qx]-y[i];//到达下只所需时间 
					if(dx<0)dx=-1*dx;//绝对值 
					if(j+dx<=r[i]){//如果时间够到下一只 
						j+=dx;//fx=1时+ , fx=-1时- 
					}else 
						break;
					y[i]=x[qx];
					if(kill[qx]==0){//如果没有被击败 
						if(b[i]>=a[i]){b[i]+=a[i];kill[qx]=1;cnt++;}//加攻 标记击败 加击败数 
						else{fx*=-1;}//换向 
					}
					if(fx==1)qx++;//找下一只 
					else qx--; 
					if(j==r[i])break;
				}else//击败数>=总数
					break; 
			}
			cout<<b[i]<<" "; 
		}
		cout<<endl;
	}
	return 0;
}
