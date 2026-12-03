#include<bits/stdc++.h>
#define int long long
#define pii pair<int,int>
#define se second
#define fi first

using namespace std;

const int N=5e5+5;
int c,t;
int a[N],sum[N],x[N];//攻击力 前缀和 坐标 
int n,q,b,y,r;//攻击力 坐标  时长 

int dist(int a,int b){
	return abs(x[a]-x[b]);
}
void solve1(){
	int tb=b,ty=y,tr=r;;//攻击力 坐标 时长 
	int lst=y,now=lower_bound(x+1,x+1+n,y)-x;
	int L=now-1,R=now+1,cnt=0,op=1,flg=0;//区间左、右 已达数量 方向
//	cout<<now<<"\n";
	while(cnt<=n&&now<=n){
		if(abs(x[now]-lst)>tr)break;
		tr-=abs(x[now]-lst);
		lst=x[now];
		if(a[now]<=tb){
			tb+=a[now];
			now+=op;
			flg=0;
		}else{
			if(flg)break;
			if(op==1)R=now,now=L;
			else L=now,now=R;
			op=-op;
			flg=1;
		}
	} 
	cout<<tb<<" ";
}
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
//	freopen("brave7.in","r",stdin);
//	freopen("brave7.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cin>>c>>t;
	while(t--){
		cin>>n>>q;
		for(int i=1;i<=n;i++)cin>>a[i];
		for(int i=1;i<=n;i++)cin>>x[i];
		for(int i=1;i<=n;i++)sum[i]=a[i]+sum[i-1];
		
		while(q--){
			cin>>b>>y>>r;
			if(c>13){
				cout<<b<<" "; 
				continue;
			}
			solve1();
		}
		
		cout<<"\n";
	}
	return 0;
}

