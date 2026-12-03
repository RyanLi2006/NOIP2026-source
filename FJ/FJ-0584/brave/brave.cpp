#include<bits/stdc++.h>
#define int long long
#define INF 0x3f3f3f3f3f3f3f3f
#define N 500005
using namespace std;

int n,a[N],x[N],pre[N][21],suf[N][21],s[N],xs[N];

struct STA{
	int sta[N],tot=0;
	void init(){tot=0;sta[0]=0;}
	void push(int k){sta[++tot]=k;}
	void pop(){tot--;}
	int size(){return tot;}
	int top(){return sta[tot];}
};
STA sta;
void solve(int k){
	int Q;cin>>n>>Q;for(int i=1;i<=n;i++)cin>>a[i];for(int i=1;i<=n;i++)cin>>x[i];
	for(int i=0;i<=n+1;i++)for(int j=0;j<=20;j++)pre[i][j]=suf[i][j]=s[i]=0;
	for(int i=1;i<=n;i++)s[i]=s[i-1]+a[i];a[n+1]=INF;a[0]=INF;
	sta.init();
	for(int i=n;i>=0;i--){
		while(sta.size()&&(a[i+1]-s[i]>=a[sta.top()+1]-s[sta.top()]))sta.pop();
		pre[i][0]=sta.top();sta.push(i);
	}sta.init();
	for(int i=1;i<=n+1;i++){
		while(sta.size()&&(s[i-1]+a[i-1]>=a[sta.top()-1]+s[sta.top()-1]))sta.pop();
		suf[i][0]=sta.top();sta.push(i);
	}sta.init();
	
	for(int j=1;j<=20;j++)for(int i=0;i<=n+1;i++)pre[i][j]=pre[pre[i][j-1]][j-1];
	for(int j=1;j<=20;j++)for(int i=0;i<=n+1;i++)suf[i][j]=suf[suf[i][j-1]][j-1];

	
	while(Q--){
		int b,y,rr;cin>>b>>y>>rr;
		int num=lower_bound(x+1,x+n+1,y)-x;
		int l=num-1,r=num;
		if(rr<x[r]-y){cout<<b<<' ';continue;}
		rr-=(x[r]-y);int ty=1;
		while(rr>=0){
			if(b<a[r]&&b<a[l])break;
			if(ty==1){
				int now=r;
				int num=now-1,sum=b-s[now-1];
				//cout<<now<<'\n';
				for(int i=20;i>=0;i--){
					if(pre[num][i]==0||a[pre[num][i]+1]-s[pre[num][i]]>sum)continue;
					num=pre[num][i];
				}
				//cout<<pre[1][0];
				if(a[num+1]-s[num]<=sum)num=pre[num][0];
				if(num==0)num=n;
				int num2=upper_bound(x+1,x+n+1,rr+x[now])-x-1;
				
				//cout<<num<<' '<<num2<<'\n';
				if(num2<=num){b=b+s[num2]-s[now-1];break;}
				b=b+s[num]-s[now-1];
				
				if(l==0||rr<abs(x[now]-x[min(num+1,n)]))break;
				rr-=(abs(x[now]-x[min(num+1,n)]));
				
				now=min(num+1,n);
				
				r=num+1;
				if(l==0||rr<x[now]-x[l])break;
				rr-=(x[now]-x[l]);
				
			}else{
				int now=l;//cout<<now<<'\n';
				
				int num=now+1,sum=b+s[now];
			
				for(int i=20;i>=0;i--){
					if(suf[num][i]==0||a[suf[num][i]-1]+s[suf[num][i]-1]>sum)continue;
					num=suf[num][i];
				}
				if(a[num-1]+s[num-1]<=sum)num=suf[num][0];
				
				if(num==0)num=1;
				
				int num2=lower_bound(x+1,x+n+1,x[now]-rr)-x;
				
				//cout<<num<<' '<<num2<<'\n';
				if(num2>=num){b=b+s[now]-s[num2-1];break;}
				b=b+s[now]-s[num-1];
				
				if(r==n+1||rr<abs(x[now]-x[max(num-1,1ll)]))break;
				rr-=abs(x[max(num-1,1ll)]-x[now]);
				
				now=max(num-1,1ll);
				
				l=num-1;
				if(r==n+1||rr<x[r]-x[now])break;
				rr-=(x[r]-x[now]);
			}ty=-ty;
		}
		cout<<b;if(Q!=0)cout<<' ';
	}
	cout<<'\n';
}

signed main(){
	freopen("brave.in","r",stdin);freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
	int c,T;cin>>c>>T;for(int i=1;i<=T;i++)solve(i);
	return 0;
}

/*为什么要让一个码力这么弱的敲一个这么臭的代码啊喂*/
/*
1 1
6 1
2 1 8 2 1 1 
-6 -4 -2 0 2 4 
1 -5 6

2
*/
