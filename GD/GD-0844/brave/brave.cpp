#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N=5e5+10;
int n,q,a[N],s[N],x[N];
void dfs1(int pos,int power,int t);
void dfs2(int pos,int power,int t);
signed main(){
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	int _,T;
	cin>>_>>T;
	while(T--){
		cin>>n>>q;
		for(int i=1;i<=n;++i){
			a[i]=0;
			x[i]=0;
		}
		for(int i=1;i<=n;++i){
			cin>>a[i];
		}
		x[n+1]=INT_MAX;
		x[0]=-INT_MAX;
		for(int i=1;i<=n;++i){
			cin>>x[i];
		}
		while(q--){
			int b,y,r;
			cin>>b>>y>>r;
			dfs1(y,b,r);
		}
		cout<<endl;
	}	
	return 0;
} 

void dfs1(int pos,int power,int t){
//	cout<<"qqq "<<t<<" "<<pos<<" "<<power<<" ";
	int nxt=upper_bound(x+1,x+1+n,pos)-x;
	if(nxt==n+1){
		cout<<power<<" ";
//		cout<<power<<" "<<pos<<"  a  ";
		return;
	}
	if(x[nxt]-pos>t){
		cout<<power<<" ";
//		cout<<power<<" "<<pos<<"  b  ";
		return;
	}else{
		if(power>=a[nxt]) dfs1(x[nxt],power+a[nxt],t-(x[nxt]-pos));
		else{
			if(power>=a[nxt-1]) dfs2(x[nxt-1],power+a[nxt-1],t-(x[nxt]-pos)-(x[nxt]-x[nxt-1]));
			else{
				cout<<power<<" ";
				return;
			}
		}
	}
}

void dfs2(int pos,int power,int t){
//	cout<<"ppp "<<t<<" "<<pos<<" "<<power<<" ";
	int pre=lower_bound(x+1,x+1+n,pos)-x-1;
	if(pre==0){
		cout<<power<<" ";
//		cout<<power<<" "<<pos<<"  c  ";
		return;
	}
	if(pos-x[pre]>t){
		cout<<power<<" ";
//		cout<<power<<" "<<pos<<"  d  ";
		return;
	}else{
		if(power>=a[pre]) dfs2(x[pre],power+a[pre],t-(pos-x[pre]));
		else{
			if(power>=a[pre+1]) dfs1(x[pre+1],power+a[pre+1],t-(pos-x[pre])-(x[pre+1]-x[pre]));
			else{
				cout<<power<<" ";
				return;
			}
		}
	}
}

/*
0 1
6 1
5 6 8 5 7 1
-5 -2 1 4 7 9
4 5 1000000000000000
*/
