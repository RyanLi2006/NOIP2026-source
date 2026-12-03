#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=5e5+10;
int n,q,C,T;
int a[N],x[N],b[N],r[N],y[N];
bool kill[N];
bool turn,gameover;
void fR(int &now,int &pos,int &keep,int time){
	if(kill[n]||pos>x[n]){gameover=1;return;}
	for(int j=1;j<=n;j++){
		if(kill[j]||x[j]<pos)continue;
		int dis=x[j]-pos;
		if(keep+dis>time){gameover=1;break;}//够得到？ 
		else{
			if(now>=a[j]){//打得过？ 
				now+=a[j];
				keep+=dis;
				pos=x[j];
				kill[j]=1;
			}else{
				turn=1;
				break;
			}
		}
	}
}
void fL(int &now,int &pos,int &keep,int time){
	if(kill[1]||pos<x[1]){gameover=1;return;}
	for(int j=n;j>=1;j--){
		if(kill[j]||x[j]>pos)continue;
		int dis=pos-x[j];
		if(keep+dis>time){gameover=1;break;}//够得到？ 
		else{
			if(now>=a[j]){//打得过？ 
				now+=a[j];
				keep+=dis;
				pos=x[j];
				kill[j]=1;
			}else{
				turn=1;
				break;
			}
		}
	}
}
void solve(){
	cin>>n>>q;
	for(int i=1;i<=n;i++)cin>>a[i];
	for(int i=1;i<=n;i++)cin>>x[i];
	for(int i=1;i<=q;i++)cin>>b[i]>>y[i]>>r[i];
	
	for(int i=1;i<=q;i++){
		for(int j=1;j<=n;j++)kill[j]=0;
		int now=b[i],pos=y[i],keep=0;
		gameover=0;
		
		while(1){
			turn=0;fR(now,pos,keep,r[i]);
			if(gameover)break;
			int ttt=now;
			if(turn)fL(now,pos,keep,r[i]);
			if(gameover)break;
			if(ttt=now)break;
		}
		cout<<now<<" ";	
	}
}
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>C>>T;
	while(T--){
		solve();
		if(T)cout<<"\n";
	}	
} 
