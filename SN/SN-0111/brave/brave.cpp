//SN-0111 何海田 西安市创新港中学（创新港西安交通大学附属中学） 
#include<bits/stdc++.h>
using namespace std;
#define int long long
int USELESSSTUFF;
int T,N,Q;
stack<int>qianmian;
stack<int>houmian;
int A[500010],X[500010],Bx,Ba,Bt;
int dfs(int startx,int BTa,int Btt,int state,int numleft,int failattemp){
	if(numleft==0)return BTa;
//	cout<<startx<<" "<<BTa<<" "<<Btt<<" "<<state<<endl;
	if(state==1){
		int w=houmian.top();
		int xlength=X[w]-X[startx];
		if(Btt<xlength)return BTa;
		if(A[w]<=BTa){
			if(w==N)return BTa+A[w];
			houmian.pop();
			return dfs(w,BTa+A[w],Btt-xlength,1,numleft--,0);
		}
		else{
			if(failattemp+1==2)return BTa;
			return dfs(startx,BTa,Btt-2*xlength,2,numleft--,failattemp+1);
		}
	}else{
		int w=qianmian.top();
		int xlength=X[startx]-X[w];
		//cout<<xlength<<endl;
		if(Btt<xlength)return BTa;
		if(A[w]<=BTa){
			if(w==1)return BTa+A[w];
			qianmian.pop();
			return dfs(w,BTa+A[w],Btt-xlength,2,numleft--,0);
		}
		else{
			if(failattemp+1==2)return BTa;
			return dfs(startx,BTa,Btt-2*xlength,1,numleft--,failattemp+1);
		}
	}
}
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(false);
	cout.tie(0); cin.tie(0);
	cin>>USELESSSTUFF;
	cin>>T;
	while(T--){
		memset(A,0,sizeof(A));
		memset(X,0,sizeof(X));
		cin>>N>>Q;
		for(int i=1;i<=N;i++){
			cin>>A[i];
		}
		for(int i=1;i<=N;i++){
			cin>>X[i];
		}
		while(Q--){
			while(!qianmian.empty())qianmian.pop();
			while(!houmian.empty())houmian.pop();
			cin>>Ba>>Bx>>Bt;
			if(Bx>X[N]){
				cout<<Ba<<" ";
				continue;
			}
			int nextlocation=0;
			if(Bx<X[1]){
				X[0]=Bx;
				for(int i=1;i<=N;i++){
					int xlength=X[i]-X[i-1];
					if(Bt>xlength&&A[i]<=Ba){
						Bt-=xlength;
						Ba+=A[i];
					}
					else break;
				}
				cout<<Ba<<" ";
				continue;
			}
			else{
				for(int i=1;i<=N;i++){
					if(Bx>X[i]&&Bx<X[i+1]){
						nextlocation=i+1;
					}
				}
			}
		//	cout<<nextlocation<<endl;
			for(int i=1;i<=nextlocation-1;i++){
				qianmian.push(i);
			}
			for(int i=N;i>=nextlocation;i--){
				houmian.push(i);
			}
			X[0]=Bx;
			cout<<dfs(0,Ba,Bt,1,N,0)<<" ";
		}
		cout<<endl;
	}
}
