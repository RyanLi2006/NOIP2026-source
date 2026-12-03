#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N=6e5+13;
ll ans;
ll a[N],mons[N];
ll maxn;
int n,q;
int b,y,r;//第 j 次挑战开始时勇者的攻击力和坐标，以及该次挑战的时长
int minx,maxx;

void dfs(int x,int p,int time,int poi){//当前位置，攻击力，时长，方向
	if(time==0){
		ans=p;
		return;
	}
	if(time!=0&&(x==minx||x==maxx)){
		ans=p;
	}
	if(poi==1){
		for(int i=x;i<=maxx;i++){
			int k=mons[i];
			if(k!=0){
			  if(k<=p&&(i-x)<=time){//可以走过去而且可以打败 
			  	mons[i]=0;
			  	dfs(i,p+k,time-(i-x),1);
			  	break;
			  } 
			  else if(k>p&&(i-x)<=time){//可以走过去但是输掉换方向 
			  	dfs(i-1,p,time-(i-x),-1);
			  	break;
			  }
//走不到 
			}
		}
	}
	else{
		for(int i=x;i>=minx;i--){
			int k=mons[i];
			if(k!=0){
			  if(k<=p&&(x-i)<=time){//可以走过去而且可以打败 
			    mons[i]=0;
			  	dfs(i,p+k,time-(i-x),-1);

			  	break;
			  } 
			  else if(k>p){//可以走过去但是输掉换方向 
			  	dfs(i,p,time-(i-x),1);
			  	break;
			  }
			}
			
		}
	} 
	
}

int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	int c,t;
	cin>>c>>t;
	while(t--){
	ans=0;
	 cin>>n>>q;
	 minx=0x3f3f3f3f;
	 maxx=-1;
	 memset(mons,0,sizeof(0));
	 for(int i=1;i<=n;i++){
	 	cin>>a[i]; 
	 	//maxn=max(maxn,a[i]);
	 }
	 for(int i=1;i<=n;i++){
	 	int x;
	 	cin>>x;
	 	minx=min(minx,x);
	 	maxx=max(maxx,x);
	 	mons[x]=a[i];
	 }
	 for(int i=1;i<=q;i++){
	 	cin>>b>>y>>r;
	 	ans=b;
	 	int flag=0;
	 	for(int i=y;i>=minx;i--){
	 		if(mons[i]>b){
	 			flag++;
	 			break;
			 }
		 }
		 for(int i=y;i<=maxx;i++){
	 		if(mons[i]>b){
	 			flag++;
	 			break;
			 }
		 }
		 if(flag==2){
		 	cout<<b<<endl;
		 	return 0;
		 }
		 else if(y>=maxx){
		 	cout<<b<<endl;
		 	continue;
		 }
	 	else if(b<mons[y]){
		 dfs(y,b,r,-1);
	}
	 	else  {
		 dfs(y,b,r,1);
	}
	 	cout<<ans<<endl;
	 }
	}
	return 0;
} 
