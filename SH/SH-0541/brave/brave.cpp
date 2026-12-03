#include<bits/stdc++.h>
#define int long long
#define maxn 523456
using namespace std;
int c,t,n,q,A[maxn],X[maxn],flg,pre[maxn],b,y,r,obs,curd,Left,Right;
int getPos(int pos,int dir){
	if(dir==1)return lower_bound(X+1,X+n+1,pos)-X-1;
	else return upper_bound(X+1,X+n+1,pos)-X-1;
}
int find(int atk,int pos,int dir){
	int k=getPos(pos,dir),res,B=atk,Flg=0;
	if(dir==1){
		for(int i=k;i>=1;i--){
			if(A[i]>B){
				res=i;
				Flg=1;
				break;
			}
			B+=A[i];
		}
		if(Flg==0)res=0;
	}
	else{
		for(int i=k+1;i<=n;i++){
			if(A[i]>B){
				res=i;
				Flg=1;
				break;
			}
			B+=A[i];
		}
		if(Flg==0)res=n+1;
	}
	return res;
}
signed main(){
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>c>>t;
	while(t--){
		cin>>n>>q;
		for(int i=1;i<=n;i++)pre[i]=0;
		for(int i=1;i<=n;i++)cin>>A[i],pre[i]=pre[i-1]+A[i];
		for(int i=1;i<=n;i++)cin>>X[i];
		while(q--){
			cin>>b>>y>>r;
			int K=getPos(y,2);Left=K+1;Right=K;
			curd=2;
			while(1){
				obs=find(b,y,curd);flg=0;
				if(obs==n+1){
					for(int i=Right+1;i<obs;i++){
						if(X[i]-y<=r){
							r-=X[i]-y;
							b+=A[i];
							y=X[i];
						}
						else break;
					}
					flg=1;
				}
				else if(obs==0){
					for(int i=Left-1;i>obs;i--){
						if(y-X[i]<=r){
							r-=y-X[i];
							b+=A[i];
							y=X[i];
						}
						else break;
					}
					flg=1;
				}
				else if(abs(X[obs]-y)>r){
					if(curd==2){
						for(int i=Right+1;i<obs;i++){
							if(X[i]-y<=r){
								r-=X[i]-y;
								b+=A[i];
								y=X[i];
							}
							else break;
						}
					}
					else{
						for(int i=Left-1;i>obs;i--){
							if(y-X[i]<=r){
								r-=y-X[i];
								b+=A[i];
								y=X[i];
							}
							else break;
						}
					}
					flg=1;
				}
				else{
					if(curd==2){
						r-=X[obs]-y;
						y=X[obs];
						curd=1;
						if(Right==obs-1&&Left<=K)break;
						b+=pre[obs-1]-pre[Right];
						Right=obs-1;
					}
					else{
						r-=y-X[obs];
						y=X[obs];
						curd=2;
						if(Left-1==obs)break;
						b+=pre[Left-1]-pre[obs];
						Left=obs+1;
					}
				}
				if(flg==1)break;
			}
			cout<<b<<' ';
		} 
		cout<<'\n';
	}
	return 0;
} 
