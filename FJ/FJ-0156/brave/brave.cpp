#include<bits/stdc++.h>
#define int long long
using namespace std;
int c,T;
int n,q;
int a[100020],x[100020];
int pre[100020],nxt[100020];

bool vis[100020];
int ljmp,rjmp;
int quest(){
	int atk,pos,tim;
	cin>>atk>>pos>>tim;
	auto it=lower_bound(x+1,x+n+1,pos);
	int bgpos=it-x;
	if(pos>x[n])return atk;
	if(it==x+n+1)bgpos=1;
	tim-=x[bgpos]-pos;
	if(tim<0)return atk;
	int onto=1;
	rjmp=bgpos;
	ljmp=pre[bgpos];
	while(tim>=0){
		if(bgpos==-1)return atk;
		if(atk>=a[bgpos]){
			atk+=a[bgpos];vis[bgpos]=1;
			if(onto==1){
				tim-=abs(x[bgpos]-x[nxt[bgpos]]);
				bgpos=nxt[bgpos];
				rjmp=bgpos;
			}
			else{
				tim-=abs(x[bgpos]-x[pre[bgpos]]);
				bgpos=pre[bgpos];
				ljmp=bgpos;
			}
		}
		else{
			onto=-1*onto;
			if(onto=-1){
				tim-=abs(x[bgpos]-x[ljmp]);
				bgpos=ljmp;
				if(atk<a[ljmp]){
					return atk;
				}
			}
			else{
				tim-=abs(x[bgpos]-x[rjmp]);
				bgpos=rjmp;
				if(atk<a[rjmp]){
					return atk;
				}
			}
		}
	}
	return atk;
}
void test(){
	cin>>n>>q;
	for(int i=1;i<=n;i++)cin>>a[i];
	for(int i=1;i<=n;i++)cin>>x[i];
	for(int i=1;i<=n-1;i++)nxt[i]=i+1;
	for(int i=2;i<=n;i++)pre[i]=i-1;
	nxt[n]=-1;
	pre[1]=-1;
	while(q--){
		cout<<quest()<<" ";
	}
	cout<<"\n";
}
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0),cout.tie(0);
	cin>>c>>T;
	while(T--)test();
	/*
0 2
6 6
1 1 1 1 1 1
-6 -4 -2 0 2 4
1 16499763 1
1 16499763 1
1 16499763 2
1 16499763 1000
1 16499763 1000
2 16499763 1000
6 6
2 1 1 1 1 1
-6 -4 -2 0 2 4
1 3 1
1 3 1
1 3 2
1 3 1000
1 3 1000
2 3 1000
6 6
	*/
}
