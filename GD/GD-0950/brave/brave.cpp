#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N=5e5+10;
ll a[N],B[N];//怪、人攻击力
ll x[N],Y[N];//怪、人坐标
ll R[N];
int n,q;
void solve(){
	memset(a,0,sizeof a);
	memset(x,0,sizeof x);
	int vis=0;
	cin>>n>>q;
	for(int i=1;i<=n;++i)cin>>a[i];
	for(int i=1;i<=n;++i)cin>>x[i];
	for(int j=1;j<=q;++j){
		//挑战开始时勇者的攻击力和坐标，以及该次挑战的时长。
		cin>>B[j]>>Y[j]>>R[j];
	}
	for(int j=1;j<=q;++j){
		ll b=B[j],y=Y[j];
		ll r=R[j],cnt=0;
		ll i=upper_bound(x+1,x+n+1,y)-x;//当前对应的索引
		if(i>n){
			cout<<b<<(j==q?"":" ");
			break;
		}
		//cout<<endl<<"case"<<j<<": b="<<b<<" y="<<y<<" r="<<r<<" i="<<i<<endl; 
		ll est=1;//方向 
		//b 勇者攻击力，y勇者位置，r限定时间,cnt当前时间 
		while(cnt+abs(y-x[i])<=r&&i<=n&&vis<2){
			//cout<<endl<<"case"<<j<<": b="<<b<<" y="<<y<<" r="<<r<<" i="<<i<<endl; 
			if(i<=0||(r<=1000&&cnt>1000)){
				break;
			}
			if(b>=a[i]){
				b+=a[i];
				a[i]=0;
				cnt+=abs(x[i]-y);
				y=x[i];
				i+=est;
				continue;
			}	
			cnt+=abs(x[i]-y);
			y=x[i];
			est*=-1;
			vis++;
			i+=est;
		}
		cout<<b<<(j==q?"":" ");
	}
	cout<<endl;
}
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	int c,t;cin>>c>>t;
	while(t--)solve();
	fclose(stdin);
	fclose(stdout);
	return 0;
}

